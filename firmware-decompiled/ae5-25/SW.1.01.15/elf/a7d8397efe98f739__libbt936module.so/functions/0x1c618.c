// 功能：发出 BT936Module 的 bt936CallBackPairList 信号。
// 名称：bt936CallBackPairList
// 地址：0x1c618
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::bt936CallBackPairList(std::vector<_Pair_List, std::allocator<_Pair_List> >) */

void __thiscall BT936Module::bt936CallBackPairList(BT936Module *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,5,&local_10);
  return;
}
