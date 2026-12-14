// 功能：实现 debugserver_client_free：清理、释放相关资源或注销对象；调用 service_client_free、free，操作全局量 DAT_000287f8，根据条件分支处理，返回处理结果。
// 名称：debugserver_client_free
// 地址：0x2261c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int debugserver_client_free(undefined4 *param_1)

{
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = service_client_free(*param_1);
    if (iVar1 + 4U < 5) {
      iVar1 = (int)*(short *)(&DAT_000287f8 + (iVar1 + 4U) * 2);
    }
    else {
      iVar1 = -0x100;
    }
    free(param_1);
  }
  return iVar1;
}
