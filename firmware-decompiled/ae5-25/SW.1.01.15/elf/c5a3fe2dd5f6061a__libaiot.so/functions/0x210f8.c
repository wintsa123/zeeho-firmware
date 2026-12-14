// 功能：实现 mbedtls_ssl_cookie_write：设置、写入或发送数据；调用 FUN_00021008，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_cookie_write
// 地址：0x210f8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4
mbedtls_ssl_cookie_write(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;

  if ((param_1 == 0) || (param_4 == 0)) {
    uVar1 = 0xffff8f00;
  }
  else {
    puVar3 = (undefined1 *)*param_2;
    if ((uint)(param_3 - (int)puVar3) < 0x20) {
      uVar1 = 0xffff9600;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xc);
      *(int *)(param_1 + 0xc) = iVar2 + 1;
      *puVar3 = (char)((uint)iVar2 >> 0x18);
      *(char *)(*param_2 + 1) = (char)((uint)iVar2 >> 0x10);
      *(char *)(*param_2 + 2) = (char)((uint)iVar2 >> 8);
      *(char *)(*param_2 + 3) = (char)iVar2;
      iVar2 = *param_2;
      *param_2 = iVar2 + 4;
      uVar1 = FUN_00021008(param_1,iVar2,param_2,param_3,param_4,param_5,param_3);
    }
  }
  return uVar1;
}
