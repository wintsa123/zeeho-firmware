// 功能：销毁 DNS 缓存主机解析对象：清理未完成请求、LRU 缓存与地址数组
// 名称：FUN_0045d0ce
// 地址：0x45d0ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045d0ce(undefined4 *param_1)

{
  char cVar1;
  int iVar2;

  if (param_1 != (undefined4 *)0x0) {
    cVar1 = FUN_0045c008(param_1 + 0x28);
    if (cVar1 != '\x01') {
      FUN_0045b138(0x425);
    }
    while (cVar1 = FUN_0045c008(param_1 + 0x28), cVar1 != '\x01') {
      iVar2 = FUN_0045c538(param_1 + 0x28);
      (**(code **)(iVar2 + -8))(param_1[1],param_1[5],0x425,0,*(undefined4 *)(iVar2 + -4));
      aws_mem_release(*param_1,(undefined4 *)(iVar2 + -8));
    }
    aws_cache_destroy(param_1[0x24]);
    aws_cache_destroy(param_1[0x25]);
    aws_cache_destroy(param_1[0x27]);
    aws_cache_destroy(param_1[0x26]);
    aws_string_destroy(param_1[5]);
    FUN_0045d084(param_1 + 0x31);
    FUN_0045b7a6(param_1 + 0x31);
    FUN_0045d084(param_1 + 0x36);
    FUN_0045b7a6(param_1 + 0x36);
    aws_mem_release(*param_1,param_1);
  }
  return;
}
