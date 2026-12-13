// 功能：功能未能确认；可见对 reverse_iterator 的调用。
// 名称：__equal_aux<std::reverse_iterator<char_const*>,std::reverse_iterator<char_const*>>
// 地址：0x3be968
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::__equal_aux<std::reverse_iterator<char const*>, std::reverse_iterator<char const*>
   >(std::reverse_iterator<char const*>, std::reverse_iterator<char const*>,
   std::reverse_iterator<char const*>) */

bool std::__equal_aux<std::reverse_iterator<char_const*>,std::reverse_iterator<char_const*>>
               (reverse_iterator *param_1,reverse_iterator *param_2,reverse_iterator *param_3)

{
  bool bVar1;
  reverse_iterator<char_const*> arStack_18 [4];
  reverse_iterator<char_const*> arStack_14 [4];
  reverse_iterator<char_const*> arStack_10 [7];
  undefined1 local_9;

  local_9 = 0;
  reverse_iterator<char_const*>::reverse_iterator(arStack_18,param_1);
  reverse_iterator<char_const*>::reverse_iterator(arStack_14,param_2);
  reverse_iterator<char_const*>::reverse_iterator(arStack_10,param_3);
  bVar1 = __equal<false>::
          equal<std::reverse_iterator<char_const*>,std::reverse_iterator<char_const*>>
                    (arStack_18,arStack_14,arStack_10);
  return bVar1;
}
