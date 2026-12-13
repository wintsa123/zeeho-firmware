// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<QPersistentModelIndex*,QPersistentModelIndex*>
// 地址：0x41586530
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex* std::__copy_move<true, false,
   std::random_access_iterator_tag>::__copy_m<QPersistentModelIndex*,
   QPersistentModelIndex*>(QPersistentModelIndex*, QPersistentModelIndex*, QPersistentModelIndex*)
    */

QPersistentModelIndex *
std::__copy_move<true,false,std::random_access_iterator_tag>::
__copy_m<QPersistentModelIndex*,QPersistentModelIndex*>
          (QPersistentModelIndex *param_1,QPersistentModelIndex *param_2,
          QPersistentModelIndex *param_3)

{
  QPersistentModelIndex *pQVar1;
  uint uVar2;
  uint uVar3;
  QPersistentModelIndex *pQVar4;
  undefined4 uVar5;

  pQVar4 = param_3 + -4;
  uVar2 = (int)param_2 - (int)param_1 >> 2;
  pQVar1 = param_1;
  for (uVar3 = uVar2; 0 < (int)uVar3; uVar3 = uVar3 - 1) {
    pQVar4 = pQVar4 + 4;
    uVar5 = *(undefined4 *)pQVar4;
    *(undefined4 *)pQVar4 = *(undefined4 *)pQVar1;
    *(undefined4 *)pQVar1 = uVar5;
    pQVar1 = pQVar1 + 4;
  }
  return param_3 + (uVar2 & ~((int)param_2 - (int)param_1 >> 0x1f)) * 4;
}
