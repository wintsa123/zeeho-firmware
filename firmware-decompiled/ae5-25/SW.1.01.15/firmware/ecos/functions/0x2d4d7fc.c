// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d1adfc、FUN_ram_02d559ea、FUN_ram_02d55a1c，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4d7fc
// 地址：0x2d4d7fc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4d7fc(undefined1 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_gp;
  undefined2 local_16;
  undefined4 local_14;

  if (*(int *)(unaff_gp + -0x25c4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0xb86,"_DVD_PGC_StoreRSMInfo");
    return 0xfffffffc;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x24),0xffffffff);
  iVar2 = *(int *)(unaff_gp + -0x25c4);
  *(undefined1 *)(iVar2 + 0xac) = 0;
  iVar3 = *(int *)(unaff_gp + -0x25c8);
  *(undefined1 *)(iVar2 + 0xad) = *(undefined1 *)(iVar3 + 5);
  *(undefined1 *)(iVar2 + 0xb4) = *(undefined1 *)(iVar3 + 0xc);
  uVar4 = *(undefined4 *)(iVar3 + 0x1c);
  uVar5 = *(undefined4 *)(iVar3 + 0x20);
  *(undefined4 *)(iVar2 + 0xb5) = *(undefined4 *)(iVar3 + 0x18);
  *(undefined4 *)(iVar2 + 0xb9) = uVar4;
  *(undefined4 *)(iVar2 + 0xbd) = uVar5;
  *(undefined1 *)(iVar2 + 0xc1) = *(undefined1 *)(iVar3 + 0x24);
  uVar1 = *(undefined1 *)(iVar3 + 4);
  *(undefined1 *)(iVar2 + 0xce) = param_1;
  *(undefined1 *)(iVar2 + 0xc2) = uVar1;
  *(undefined1 *)(iVar2 + 0xc3) = *(undefined1 *)(iVar2 + 0x55);
  iVar2 = FUN_ram_02d559ea(&local_16);
  if (iVar2 == 0) {
    *(undefined2 *)(*(int *)(unaff_gp + -0x25c4) + 0xc4) = local_16;
    iVar2 = FUN_ram_02d55a1c(&local_16);
    if (iVar2 == 0) {
      *(undefined2 *)(*(int *)(unaff_gp + -0x25c4) + 0xc6) = local_16;
      iVar2 = FUN_ram_02d55a4e(&local_16);
      if (iVar2 == 0) {
        *(undefined2 *)(*(int *)(unaff_gp + -0x25c4) + 200) = local_16;
        iVar2 = FUN_ram_02d55a80(&local_16);
        if (iVar2 == 0) {
          *(undefined2 *)(*(int *)(unaff_gp + -0x25c4) + 0xca) = local_16;
          iVar2 = FUN_ram_02d55ab2(&local_16);
          if (iVar2 == 0) {
            iVar2 = *(int *)(unaff_gp + -0x25c4);
            *(undefined2 *)(iVar2 + 0xcc) = local_16;
            iVar2 = FUN_ram_02db5240(*(undefined4 *)(iVar2 + 0x3c),&local_14);
            iVar3 = *(int *)(unaff_gp + -0x25c4);
            if (iVar2 != 0) {
              local_14 = 0xffffffff;
            }
            *(undefined4 *)(iVar3 + 0xb0) = local_14;
            *(undefined1 *)(iVar3 + 0xac) = 1;
          }
        }
      }
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x24));
  return 0;
}
