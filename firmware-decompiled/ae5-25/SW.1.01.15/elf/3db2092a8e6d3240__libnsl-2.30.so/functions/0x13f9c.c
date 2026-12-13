// 功能：功能未能确认；可见对 xdr_free 的调用。
// 名称：yp_order
// 地址：0x13f9c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int yp_order(char *param_1,char *param_2,uint *param_3)

{
  int iVar1;
  char *local_28;
  char *local_24;
  char local_20 [4];
  uint uStack_1c;

  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0 || *param_1 == '\0')) ||
     (*param_2 == '\0')) {
    iVar1 = 1;
  }
  else {
    _local_20 = 0;
    local_28 = param_1;
    local_24 = param_2;
    iVar1 = FUN_00013d40(param_1,10,0x1301d,&local_28,0x130fd,local_20);
    if (iVar1 == 0) {
      *param_3 = uStack_1c;
      xdr_free(xdr_ypresp_order + 1,local_20);
      return 0;
    }
  }
  return iVar1;
}
