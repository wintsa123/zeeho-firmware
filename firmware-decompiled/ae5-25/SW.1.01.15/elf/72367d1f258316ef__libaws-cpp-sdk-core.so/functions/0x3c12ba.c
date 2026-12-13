// 功能：构造 _Bind 对象。
// 名称：_Bind
// 地址：0x3c12ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>::_Bind(std::_Bind<void
   (Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>&&) */

_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()> * __thiscall
std::_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>::_Bind
          (_Bind<void(Aws::Utils::Threading::ThreadTask::*(Aws::Utils::Threading::ThreadTask*))()>
           *this,_Bind *param_1)

{
  type *ptVar1;
  type *ptVar2;
  undefined4 uVar3;

  ptVar1 = move<void(Aws::Utils::Threading::ThreadTask::*&)()>((_func_void *)param_1);
  uVar3 = *(undefined4 *)(ptVar1 + 4);
  *(undefined4 *)this = *(undefined4 *)ptVar1;
  *(undefined4 *)(this + 4) = uVar3;
  ptVar2 = move<std::tuple<Aws::Utils::Threading::ThreadTask*>&>((tuple *)(param_1 + 8));
  tuple<Aws::Utils::Threading::ThreadTask*>::tuple
            ((tuple<Aws::Utils::Threading::ThreadTask*> *)(this + 8),(tuple *)ptVar2);
  return this;
}
