// 功能：加锁 dcache 查找：在父目录 d_lock 下遍历 d_hash 链，按名字 hash/长度/内容比较，命中后用 lockref_get_not_dead 尝试取引用，失败则重试；返回 dentry 或 NULL。
// 名称：__d_lookup
// 地址：0xc04a1c60
// 组件：Linux
// 反编译器：Ghidra 12.2

int __d_lookup(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar5 = *param_2;
  piVar4 = (int *)*DAT_c08009a8;
  do {
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    if (((piVar4[4] == iVar5) && ((int *)piVar4[2] == param_1)) && (piVar4[1] != 0)) {
      if (*param_1 << 0x1e < 0) {
        uVar1 = (**(code **)(param_1[0x16] + 0xc))(piVar4 + -2,piVar4[5],piVar4[6],param_2,param_4);
      }
      else {
        uVar1 = piVar4[5];
        if (uVar1 != param_2[1]) goto LAB_c04a1c94;
        uVar2 = uVar1 & 3;
        iVar8 = param_2[2] + uVar1;
        iVar7 = uVar1 + piVar4[6];
        while( true ) {
          uVar6 = *(uint *)(iVar8 - uVar1);
          uVar3 = *(uint *)(iVar7 - uVar1);
          if (uVar1 == uVar2) break;
          if (uVar3 != uVar6) goto LAB_c04a1c94;
          uVar1 = uVar1 - 4;
          if (uVar1 == 0) goto LAB_c04a1d06;
        }
        uVar1 = (uVar3 ^ uVar6) & ~(-1 << ((uVar1 & 0x1f) << 3));
      }
      if (uVar1 == 0) {
LAB_c04a1d06:
        piVar4[0x13] = piVar4[0x13] + 1;
        return (int)(piVar4 + -2);
      }
    }
LAB_c04a1c94:
    piVar4 = (int *)*piVar4;
  } while( true );
}
