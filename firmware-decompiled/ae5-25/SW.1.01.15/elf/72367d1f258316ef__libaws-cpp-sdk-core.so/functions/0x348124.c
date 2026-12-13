// 功能：功能未能确认。
// 名称：MakeUniqueArray<Aws::Utils::DocumentView>
// 地址：0x348124
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::Utils::DocumentView, Aws::ArrayDeleter<Aws::Utils::DocumentView> >
   Aws::MakeUniqueArray<Aws::Utils::DocumentView>(unsigned int, char const*) */

Aws * __thiscall
Aws::MakeUniqueArray<Aws::Utils::DocumentView>(Aws *this,uint param_1,char *param_2)

{
  DocumentView *pDVar1;

  pDVar1 = NewArray<Aws::Utils::DocumentView>(param_1,param_2);
  std::unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>>::
  unique_ptr<Aws::ArrayDeleter<Aws::Utils::DocumentView>,void>
            ((unique_ptr<Aws::Utils::DocumentView,Aws::ArrayDeleter<Aws::Utils::DocumentView>> *)
             this,pDVar1);
  return this;
}
