// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：gcoOS_GetPLSValue
// 地址：0x35ae0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_GetPLSValue(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return DAT_000554c4;
  case 1:
    return DAT_000554c8;
  case 2:
    return DAT_000554cc;
  case 3:
    return DAT_000554e4;
  default:
    return 0;
  }
}
