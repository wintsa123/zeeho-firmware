// 功能：功能未能确认；可见对 logsystem_get_level、sprintf 的调用。
// 名称：bd_t2str
// 地址：0x109c8
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

undefined4 bd_t2str(byte *param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;

  if ((param_2 == (char *)0x0) || (param_1 == (byte *)0x0)) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][BT_UTIL_BTADDR]bdstr or addr NULL");
    }
    uVar2 = 0xffffffff;
  }
  else {
    sprintf(param_2,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)*param_1,(uint)param_1[1],(uint)param_1[2]
            ,(uint)param_1[3],(uint)param_1[4],(uint)param_1[5]);
    uVar2 = 0;
  }
  return uVar2;
}
