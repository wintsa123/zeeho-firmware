// 功能：功能未能确认；可见对 argv_split、call_usermodehelper 的调用。
// 名称：run_cmd
// 地址：0xc0431234
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 run_cmd(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)argv_split(0x24000c0,param_1,0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = call_usermodehelper(*puVar1,puVar1,&DAT_c0809128,1);
    argv_free(puVar1);
  }
  return uVar2;
}
