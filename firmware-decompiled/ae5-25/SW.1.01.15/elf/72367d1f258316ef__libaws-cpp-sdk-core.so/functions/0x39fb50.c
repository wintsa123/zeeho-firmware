// 功能：功能未能确认；函数体调用了 FUN_003a1490、FUN_0037573c。
// 名称：FUN_0039fb50
// 地址：0x39fb50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0039fb50(undefined4 param_1,type *param_2,type *param_3)

{
  undefined4 uVar1;
  shared_ptr *psVar2;
  int *piVar3;

  uVar1 = FUN_003a1490(param_1);
  psVar2 = std::forward<std::shared_ptr<Aws::Crt::Http::HttpRequest>const&>(param_2);
  piVar3 = std::forward<int>(param_3);
  FUN_0037573c(uVar1,psVar2,*piVar3);
  return;
}
