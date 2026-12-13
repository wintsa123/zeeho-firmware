// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_00398338
// 地址：0x398338
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00398338(undefined4 *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)*param_1;
  pcVar2 = *(code **)(**(int **)*param_1 + 0x14);
  uVar1 = std::__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator*((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                     *)param_1[1]);
  uVar1 = (*pcVar2)(uVar3,uVar1,*(undefined4 *)param_1[2],*(undefined4 *)param_1[3],1);
  return uVar1;
}
