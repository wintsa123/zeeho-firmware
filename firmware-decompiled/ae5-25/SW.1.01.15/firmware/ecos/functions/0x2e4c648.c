// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e4b0fc、FUN_ram_02e6869e，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e4c648
// 地址：0x2e4c648
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4c648(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  if (param_1 == 1) {
    iVar2 = *(int *)(unaff_gp + 0x20860);
    iVar1 = FUN_ram_02e4b0fc(0x25);
    if (iVar2 == 2) {
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Get_CDDAType");
      FUN_ram_02e6869e("idCDDA:%x\n",iVar1);
      if (iVar1 == 1) {
        *param_2 = 1;
        return 0;
      }
LAB_ram_02e4c704:
      *param_2 = 0;
      return 0;
    }
  }
  else if (param_1 == 2) {
    iVar2 = *(int *)(unaff_gp + 0x207e8);
    if (iVar2 == 2) {
      FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Get_CDDAType");
      FUN_ram_02e6869e("idCDDA:%x\n",0);
      goto LAB_ram_02e4c704;
    }
  }
  else {
    iVar2 = 0;
  }
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Get_CDDAType");
  FUN_ram_02e6869e("wrong coding mode:%x\n",iVar2);
  return 0xfffffffa;
}
