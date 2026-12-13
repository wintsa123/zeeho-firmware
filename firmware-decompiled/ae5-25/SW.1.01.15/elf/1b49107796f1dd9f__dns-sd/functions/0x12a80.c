// 功能：功能未能确认；可见对 DNSServiceResolve 的调用。
// 名称：FUN_00012a80
// 地址：0x12a80
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_00012a80(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;

  if ((param_2 & 2) != 0) {
    if (param_4 == 0) {
      puVar1 = malloc(4);
      *puVar1 = DAT_0002a134;
      DNSServiceResolve(puVar1,0x4000,param_3,param_5,param_6,param_7,0x1283d,puVar1);
    }
    else {
      printf("Error code %d\n",param_4);
    }
  }
  return;
}
