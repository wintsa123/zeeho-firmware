// 功能：功能未能确认；可见对 aws_http_rewrite_uri_for_proxy_request 的调用。
// 名称：FUN_00449804
// 地址：0x449804
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00449804(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_http_rewrite_uri_for_proxy_request(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = (*(code *)**(undefined4 **)(*(int *)(param_2 + 0x20) + 0x10))
                      (*(undefined4 *)(param_2 + 0x20),param_1);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
