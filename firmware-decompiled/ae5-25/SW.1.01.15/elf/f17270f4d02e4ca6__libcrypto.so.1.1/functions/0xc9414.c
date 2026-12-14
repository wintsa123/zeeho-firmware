// 功能：实现 EC_KEY_METHOD_set_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：EC_KEY_METHOD_set_init
// 地址：0xc9414
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void EC_KEY_METHOD_set_init
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  *(ulonglong *)(param_1 + 8) = CONCAT44(param_3,param_2);
  *(ulonglong *)(param_1 + 0x10) = CONCAT44(param_5,param_4);
  *(undefined4 *)(param_1 + 0x18) = param_6;
  *(undefined4 *)(param_1 + 0x1c) = param_7;
  return;
}
