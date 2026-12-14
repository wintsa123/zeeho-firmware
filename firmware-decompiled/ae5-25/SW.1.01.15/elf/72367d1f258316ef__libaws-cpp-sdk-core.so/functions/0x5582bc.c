// 功能：销毁端点正则对象：释放其元素内字符串、销毁节点列表，再按对象保存的分配器释放对象本身。
// 名称：aws_endpoints_regex_destroy
// 地址：0x5582bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_endpoints_regex_destroy(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    FUN_005579b8(param_1);
    FUN_0055750e(param_1);
    aws_mem_release(uVar1,param_1);
  }
  return;
}
