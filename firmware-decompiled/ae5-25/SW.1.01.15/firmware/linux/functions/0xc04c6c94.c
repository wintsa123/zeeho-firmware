// 功能：分配并初始化 proc_dir_entry：__xlate_proc_name 解析父目录和名字，检查名字长度 1..255，禁止在 /proc 根下手动创建纯数字条目（warn "create '/proc/%s' by hand"），禁止向永久空目录添加子项（warn "attempt to add to permanently empty directory"）；__kmalloc 分配 sizeof+名字长度空间，把名字复制到 +0x55，设置 namelen、mode、nlink、初值计数和子项红黑树空指针。
// 名称：__proc_create
// 地址：0xc04c6c94
// 组件：Linux
// 反编译器：Ghidra 12.2

int __proc_create(int *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  byte *apbStack_24 [2];

  iVar2 = __xlate_proc_name(param_2,param_1,apbStack_24);
  pbVar1 = apbStack_24[0];
  iVar8 = 0;
  if (iVar2 == 0) {
    sVar3 = strlen((char *)apbStack_24[0]);
    if (sVar3 - 1 < 0xff) {
      puVar6 = (undefined *)*param_1;
      if (puVar6 == &DAT_c0819d08) {
        uVar9 = 0;
        if (((sVar3 == 1) || (uVar9 = sVar3 - 1, *pbVar1 != 0x30)) &&
           (uVar4 = *pbVar1 - 0x30, uVar4 < 10)) {
          uVar5 = 0;
          pbVar10 = pbVar1;
          do {
            pbVar10 = pbVar10 + 1;
            uVar5 = uVar5 * 10 + uVar4;
            if (pbVar1 + uVar9 + 1 == pbVar10) {
              warn_slowpath_fmt("fs/proc/generic.c",0x175,"create \'/proc/%s\' by hand\n",pbVar1);
              return 0;
            }
            uVar4 = *pbVar10 - 0x30;
            bVar12 = 8 < uVar4;
            bVar11 = uVar4 == 9;
            if (uVar4 < 10) {
              bVar12 = 0x19999996 < uVar5;
              bVar11 = uVar5 == 0x19999997;
            }
          } while (!bVar12 || bVar11);
        }
      }
      if (((*(ushort *)(puVar6 + 4) & 0xf000) == 0x4000) && (*(int *)(puVar6 + 0x20) == 0)) {
        warn_slowpath_fmt("fs/proc/generic.c",0x179,"attempt to add to permanently empty directory")
        ;
        iVar8 = 0;
      }
      else {
        iVar8 = __kmalloc(sVar3 + 0x59,0x24080c0);
        if (iVar8 != 0) {
          mmiocpy((void *)(iVar8 + 0x55),apbStack_24[0],sVar3 + 1);
          iVar2 = *param_1;
          *(undefined4 *)(iVar8 + 0x40) = 1;
          *(char *)(iVar8 + 0x54) = (char)sVar3;
          *(undefined2 *)(iVar8 + 4) = param_3;
          *(undefined4 *)(iVar8 + 8) = param_4;
          *(undefined4 *)(iVar8 + 0x2c) = 0;
          *(int *)(iVar8 + 0x4c) = iVar8 + 0x4c;
          *(int *)(iVar8 + 0x50) = iVar8 + 0x4c;
          uVar7 = *(undefined4 *)(iVar2 + 0x10);
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
          *(undefined4 *)(iVar8 + 0x10) = uVar7;
        }
      }
    }
    else {
      warn_slowpath_fmt("fs/proc/generic.c",0x171,"name len %u\n",sVar3);
      iVar8 = 0;
    }
  }
  return iVar8;
}
