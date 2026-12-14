// 功能：重命名 debugfs 节点：lock_rename 锁住源/目标父目录，校验目标不存在后 simple_rename 并 d_move 移动 dentry，发送 fsnotify 事件并解锁返回。
// 名称：debugfs_rename
// 地址：0xc04ecf48
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * debugfs_rename(uint *param_1,uint *param_2,uint *param_3,char *param_4)

{
  uint *puVar1;
  size_t sVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 auStack_54 [12];

  if (param_1 < (uint *)0xfffff001) {
    if (param_3 < (uint *)0xfffff001) {
      if ((param_2 == (uint *)0x0) || ((uint *)0xfffff000 < param_2)) {
        return param_2;
      }
      puVar1 = (uint *)lock_rename(param_3,param_1);
      if ((((param_1[10] != 0) && (param_3[10] != 0)) && (param_2 != puVar1 && param_2[10] != 0)) &&
         (-1 < (int)(*param_2 << 0xf))) {
        sVar2 = strlen(param_4);
        puVar3 = (uint *)lookup_one_len(param_4,param_3,sVar2);
        if (puVar3 < (uint *)0xfffff001) {
          if ((puVar1 != puVar3) && (puVar3[10] == 0)) {
            take_dentry_name_snapshot(auStack_54,param_2);
            iVar4 = simple_rename(param_1[10],param_2,param_3[10],puVar3,0);
            if (iVar4 == 0) {
              d_move(param_2,puVar3);
              uVar7 = *param_2;
              uVar9 = param_1[10];
              uVar10 = param_2[10];
              uVar11 = param_3[10];
              uVar5 = fsnotify_get_cookie();
              uVar8 = param_2[8];
              uVar6 = 0x8000040;
              if (uVar9 == uVar11) {
                uVar6 = 0x18000040;
              }
              if ((uVar7 & 0x600000) == 0x200000) {
                uVar6 = uVar6 | 0x40000000;
                uVar12 = 0x48000080;
              }
              else {
                uVar12 = 0x8000080;
              }
              fsnotify(uVar9,uVar6,uVar10,2,auStack_54[0],uVar5);
              fsnotify(uVar11,uVar12,uVar10,2,uVar8,uVar5);
              if (uVar10 != 0) {
                fsnotify(uVar10,0x800,param_2[10],2,0,0);
              }
              release_dentry_name_snapshot(auStack_54);
              unlock_rename(param_3,param_1);
              dput(puVar3);
              return param_2;
            }
            release_dentry_name_snapshot(auStack_54);
          }
          if (puVar3 != (uint *)0x0) {
            dput(puVar3);
          }
        }
      }
      unlock_rename(param_3,param_1);
      return (uint *)0x0;
    }
    param_1 = param_3;
  }
  return param_1;
}
