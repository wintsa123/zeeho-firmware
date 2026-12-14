// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000abcac，使用字符串 "storing states "，并访问全局量 LAB_000abde8，根据条件分支处理。
// 名称：FUN_000abda0
// 地址：0xabda0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000abda0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 != 0) {
    if (param_1 == 0) {
LAB_000abde8:
      (*xmlFree)(*(undefined4 *)(param_2 + 8));
      (*xmlFree)(param_2);
      return;
    }
    iVar1 = *(int *)(param_1 + 0x50);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0x28;
      iVar1 = (*xmlMalloc)(0xa0);
      *(int *)(param_1 + 0x50) = iVar1;
      if (iVar1 == 0) {
        FUN_000abcac(param_1,"storing states\n");
        iVar1 = *(int *)(param_1 + 0x50);
        if (iVar1 == 0) goto LAB_000abde8;
      }
      iVar2 = *(int *)(param_1 + 0x48);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x48);
      if (*(int *)(param_1 + 0x4c) <= iVar2) {
        iVar1 = (*xmlRealloc)(iVar1,*(int *)(param_1 + 0x4c) << 3);
        if (iVar1 == 0) {
          FUN_000abcac(param_1,"storing states\n");
          goto LAB_000abde8;
        }
        iVar2 = *(int *)(param_1 + 0x48);
        *(int *)(param_1 + 0x50) = iVar1;
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) << 1;
      }
    }
    *(int *)(param_1 + 0x48) = iVar2 + 1;
    *(int *)(iVar1 + iVar2 * 4) = param_2;
  }
  return;
}
