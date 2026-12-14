// 功能：委托凭证提供者转发调用：把获取请求参数透传给内部用户回调函数。
// 名称：FUN_00415b94
// 地址：0x415b94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00415b94(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                    ((*(undefined4 **)(param_1 + 0x10))[1],param_2,param_3);
  return uVar1;
}
