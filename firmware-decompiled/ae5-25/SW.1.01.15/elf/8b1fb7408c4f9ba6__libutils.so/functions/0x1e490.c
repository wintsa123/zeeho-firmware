// 功能：实现 _indexOrderOf：处理相关业务逻辑；调用 android::SortedVectorImpl::_indexOrderOf、VectorImpl::itemSize，操作全局量 LAB_0001e4d4，根据条件分支处理，包含循环遍历。
// 名称：_indexOrderOf
// 地址：0x1e490
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVectorImpl::_indexOrderOf(void const*, unsigned int*) const */

int android::SortedVectorImpl::_indexOrderOf(void *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int *in_r2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)((int)param_1 + 8);
  iVar6 = *(int *)((int)param_1 + 4);
  iVar1 = VectorImpl::itemSize(param_1);
  iVar5 = iVar5 + -1;
  iVar4 = 0;
  do {
    if (iVar5 < iVar4) {
      iVar3 = -2;
LAB_0001e4d4:
      if (in_r2 != (int *)0x0) {
        *in_r2 = iVar4;
      }
      return iVar3;
    }
    iVar3 = iVar4 + (iVar5 - iVar4 >> 1);
    iVar2 = (**(code **)(*(int *)param_1 + 0x20))(param_1,iVar1 * iVar3 + iVar6,param_2);
    if (iVar2 == 0) {
      iVar4 = iVar3;
      goto LAB_0001e4d4;
    }
    if (iVar2 < 0) {
      iVar4 = iVar3 + 1;
    }
    else {
      iVar5 = iVar3 + -1;
    }
  } while( true );
}
