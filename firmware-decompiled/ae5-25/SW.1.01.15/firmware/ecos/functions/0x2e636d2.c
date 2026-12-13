// 功能：功能未能确认；调用 FUN_ram_02e6339a、FUN_ram_02e62348。
// 名称：FUN_ram_02e636d2
// 地址：0x2e636d2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e636d2(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_gp;

  FUN_ram_02e6339a("enter %s\n","iso9660fs_mount");
  iVar1 = FUN_ram_02e62348(*(undefined4 *)(param_2 + 8));
  if (iVar1 == -1) {
    return 2;
  }
  uVar3 = *(undefined4 *)(unaff_gp + iVar1 * 0x34 + 0x21114);
  *(int *)(param_2 + 0xc) = iVar1;
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  puVar2 = (undefined4 *)FUN_ram_02e65716();
  return *puVar2;
}
