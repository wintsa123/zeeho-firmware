// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_b<QPersistentModelIndex*,QPersistentModelIndex*>
// 地址：0x415864ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPersistentModelIndex* std::__copy_move_backward<true, false,
   std::random_access_iterator_tag>::__copy_move_b<QPersistentModelIndex*,
   QPersistentModelIndex*>(QPersistentModelIndex*, QPersistentModelIndex*, QPersistentModelIndex*)
    */

QPersistentModelIndex *
std::__copy_move_backward<true,false,std::random_access_iterator_tag>::
__copy_move_b<QPersistentModelIndex*,QPersistentModelIndex*>
          (QPersistentModelIndex *param_1,QPersistentModelIndex *param_2,
          QPersistentModelIndex *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  QPersistentModelIndex *pQVar4;
  undefined4 uVar5;

  iVar2 = (int)param_2 - (int)param_1;
  uVar3 = iVar2 >> 2;
  pQVar4 = param_3;
  for (uVar1 = uVar3; 0 < (int)uVar1; uVar1 = uVar1 - 1) {
    pQVar4 = pQVar4 + -4;
    uVar5 = *(undefined4 *)pQVar4;
    param_2 = param_2 + -4;
    *(undefined4 *)pQVar4 = *(undefined4 *)param_2;
    *(undefined4 *)param_2 = uVar5;
  }
  return param_3 + (uVar3 & ~(iVar2 >> 0x1f)) * -4;
}
