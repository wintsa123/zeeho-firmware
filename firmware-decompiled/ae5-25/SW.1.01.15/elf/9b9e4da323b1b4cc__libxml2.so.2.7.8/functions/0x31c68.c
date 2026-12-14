// 功能：实现 xmlSwitchToEncoding：处理相关业务逻辑；调用 FUN_00030f08、FUN_00030eb0，使用字符串 "xmlSwitchToEncoding : no input "，根据条件分支处理，读写参数对象字段。
// 名称：xmlSwitchToEncoding
// 地址：0x31c68
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlSwitchToEncoding(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      uVar1 = FUN_00030f08(param_1,*(int *)(param_1 + 0x24),param_2,0xffffffff);
      *(undefined4 *)(param_1 + 0x100) = 1;
      return uVar1;
    }
    FUN_00030eb0(param_1,"xmlSwitchToEncoding : no input\n",0);
  }
  return 0xffffffff;
}
