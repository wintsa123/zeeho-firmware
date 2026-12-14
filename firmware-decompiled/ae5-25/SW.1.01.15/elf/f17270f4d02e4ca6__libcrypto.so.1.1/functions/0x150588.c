// 功能：实现 OSSL_STORE_supports_search：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 *param_1 + 0x14 处的函数指针间接调用。
// 名称：OSSL_STORE_supports_search
// 地址：0x150588
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OSSL_STORE_supports_search(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_20 [7];

  if (*(code **)(*param_1 + 0x14) == (code *)0x0) {
    return 0;
  }
  local_20[0] = param_2;
  uVar1 = (**(code **)(*param_1 + 0x14))(0,local_20);
  return uVar1;
}
