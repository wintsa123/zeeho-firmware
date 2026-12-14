// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、android::BnMemoryHeap::BnMemoryHeap、getpagesize、ashmem_create_region、__errno_location，使用字符串 "MemoryHeapBase"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002fc48
// 地址：0x2fc48
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

MemoryHeapBase *
FUN_0002fc48(MemoryHeapBase *param_1,int param_2,int *param_3,int param_4,uint param_5,char *param_6
            )

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  if (param_2 == 0) {
    iVar5 = *param_3;
  }
  else {
    android::RefBase::RefBase((RefBase *)(param_1 + 0x30));
    android::BnMemoryHeap::BnMemoryHeap((BnMemoryHeap *)(param_1 + 0x20));
    iVar5 = 0x46804;
  }
  *(int *)param_1 = iVar5;
  if (param_2 == 0) {
    iVar4 = param_3[1];
    iVar3 = *(int *)(iVar5 + -0xc);
  }
  else {
    iVar3 = 0x20;
    iVar4 = 0x46884;
  }
  *(int *)(param_1 + iVar3) = iVar4;
  if (param_2 == 0) {
    iVar4 = param_3[2];
    iVar3 = *(int *)(iVar5 + -0x10);
  }
  else {
    iVar3 = 0x30;
    iVar4 = 0x4691c;
  }
  *(int *)(param_1 + iVar3) = iVar4;
  if (param_2 == 0) {
    iVar3 = param_3[3];
    iVar5 = *(int *)(iVar5 + -0xc) + 4;
  }
  else {
    iVar5 = 0x24;
    iVar3 = 0x468bc;
  }
  *(int *)(param_1 + iVar5) = iVar3;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(uint *)(param_1 + 0x10) = param_5;
  param_1[0x18] = (MemoryHeapBase)0x0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar5 = getpagesize();
  uVar6 = param_4 + -1 + iVar5 & -iVar5;
  if (param_6 == (char *)0x0) {
    param_6 = "MemoryHeapBase";
  }
  iVar5 = ashmem_create_region(param_6,uVar6);
  if (iVar5 < 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    __android_log_print(6,"MemoryHeapBase","error creating ashmem region: %s",pcVar2);
  }
  else {
    iVar3 = android::MemoryHeapBase::mapfd(param_1,iVar5,uVar6,0);
    if ((iVar3 == 0) && ((param_5 & 1) != 0)) {
      ashmem_set_prot_region(iVar5,1);
    }
  }
  return param_1;
}
