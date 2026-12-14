// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016f54、android::String8::String8、FUN_0001d750、FUN_0001dc7c、android::RefBase::incStrong，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001dcb0
// 地址：0x1dcb0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

SortedVectorImpl * FUN_0001dcb0(SortedVectorImpl *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  String8 aSStack_44 [4];
  int *local_40;
  SortedVectorImpl aSStack_3c [24];

  FUN_00016f54();
  iVar3 = *(int *)(param_3 + 8);
  for (iVar5 = 0; iVar5 != iVar3; iVar5 = iVar5 + 1) {
    android::String8::String8(aSStack_44,(String8 *)(*(int *)(param_3 + 4) + iVar5 * 4));
    local_40 = (int *)0x0;
    iVar1 = FUN_0001d750(param_2 + 0xc,aSStack_44);
    if (-1 < iVar1) {
      puVar2 = (undefined4 *)FUN_0001dc7c(param_2 + 0xc,aSStack_44);
      piVar4 = (int *)*puVar2;
      if (piVar4 != (int *)0x0) {
        android::RefBase::incStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
      }
      if (local_40 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*local_40 + -0xc) + (int)local_40));
      }
      local_40 = piVar4;
    }
    if (local_40 != (int *)0x0) {
      if (local_40[8] == 0) {
        android::SortedVectorImpl::add(param_1);
      }
      else if (local_40[8] == 1) {
        FUN_0001e638(aSStack_3c,local_40,aSStack_44);
        if (*(int *)(param_1 + 8) == 0) {
          android::SortedVectorImpl::operator=(param_1,aSStack_3c);
        }
        else {
          android::SortedVectorImpl::merge(param_1);
        }
        FUN_000141ac(aSStack_3c);
      }
    }
    FUN_0001d66e(&local_40);
    android::String8::~String8(aSStack_44);
  }
  return param_1;
}
