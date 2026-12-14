// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、android::VectorImpl::VectorImpl、FUN_00016f54、FUN_0001f00c、android::SortedVectorImpl::add，操作全局量 PTR_FUN_000141ac_1_0003d704，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f2d0
// 地址：0x1f2d0
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

VectorImpl * FUN_0001f2d0(VectorImpl *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int local_7c;
  int local_6c;
  String8 aSStack_68 [4];
  VectorImpl aVStack_64 [8];
  int local_5c;
  undefined **local_50;
  int local_4c;
  int local_48;
  SortedVectorImpl aSStack_3c [24];

  iVar1 = strcmp((char *)*param_3,*(char **)(param_2 + 4));
  if ((iVar1 == 0) && (*(int *)(param_2 + 0x60) != 0)) {
    android::VectorImpl::VectorImpl(param_1,(VectorImpl *)(param_2 + 0x58));
    *(undefined ***)param_1 = &PTR_FUN_000141ac_1_0003d704;
  }
  else {
    FUN_00016f54(aVStack_64);
    FUN_0001f00c(&local_6c,param_2,param_3);
    if (*(int *)(local_6c + 4) == 1) {
      android::SortedVectorImpl::add(aVStack_64);
      iVar1 = strcmp((char *)*param_3,*(char **)(param_2 + 4));
      if (iVar1 == 0) {
        android::SortedVectorImpl::operator=
                  ((SortedVectorImpl *)(param_2 + 0x58),(SortedVectorImpl *)aVStack_64);
      }
      android::VectorImpl::VectorImpl(param_1,aVStack_64);
      *(undefined ***)param_1 = &PTR_FUN_000141ac_1_0003d704;
    }
    else {
      android::VectorImpl::VectorImpl((VectorImpl *)&local_50,(VectorImpl *)(local_6c + 0x1c));
      local_50 = &PTR_FUN_000141ac_1_0003d704;
      for (local_7c = 0; local_7c != local_48; local_7c = local_7c + 1) {
        android::String8::String8(aSStack_68,(String8 *)(local_4c + local_7c * 4));
        FUN_0001f2d0(aSStack_3c,param_2,aSStack_68);
        if (local_5c == 0) {
          android::SortedVectorImpl::operator=((SortedVectorImpl *)aVStack_64,aSStack_3c);
        }
        else {
          android::SortedVectorImpl::merge((SortedVectorImpl *)aVStack_64);
        }
        FUN_000141ac(aSStack_3c);
        android::String8::~String8(aSStack_68);
      }
      iVar1 = strcmp((char *)*param_3,*(char **)(param_2 + 4));
      if (iVar1 == 0) {
        android::SortedVectorImpl::operator=
                  ((SortedVectorImpl *)(param_2 + 0x58),(SortedVectorImpl *)aVStack_64);
      }
      android::VectorImpl::VectorImpl(param_1,aVStack_64);
      *(undefined ***)param_1 = &PTR_FUN_000141ac_1_0003d704;
      FUN_000141ac((VectorImpl *)&local_50);
    }
    FUN_0001f128(&local_6c);
    FUN_000141ac(aVStack_64);
  }
  return param_1;
}
