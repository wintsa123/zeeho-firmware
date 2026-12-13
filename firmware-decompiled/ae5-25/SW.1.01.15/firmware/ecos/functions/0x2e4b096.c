// 功能：功能未能确认；调用 FUN_ram_02e618e8、FUN_ram_02e6869e。
// 名称：FUN_ram_02e4b096
// 地址：0x2e4b096
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4b096(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02e618e8();
  *param_1 = uVar1;
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Get_DSP_SVN_Version");
  FUN_ram_02e6869e("svn:%d\n",*param_1);
  return 0;
}
