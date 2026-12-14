// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000abcac，使用字符串 "validating "，并访问全局量 LAB_000abe8e，根据条件分支处理。
// 名称：FUN_000abe3c
// 地址：0xabe3c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000abe3c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x60);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x5c) = 10;
    iVar3 = (*xmlMalloc)(0x28);
    *(int *)(param_1 + 0x60) = iVar3;
    if (iVar3 == 0) goto LAB_000abe8e;
  }
  iVar2 = *(int *)(param_1 + 0x58);
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 <= iVar2) {
    *(int *)(param_1 + 0x5c) = iVar1 << 1;
    iVar3 = (*xmlRealloc)(iVar3,iVar1 << 3);
    *(int *)(param_1 + 0x60) = iVar3;
    if (iVar3 == 0) {
LAB_000abe8e:
      FUN_000abcac(param_1,"validating\n");
      return 0xffffffff;
    }
    iVar2 = *(int *)(param_1 + 0x58);
  }
  *(int *)(param_1 + 0x58) = iVar2 + 1;
  *(undefined4 *)(iVar3 + iVar2 * 4) = param_2;
  *(undefined4 *)(param_1 + 0x54) = param_2;
  return 0;
}
