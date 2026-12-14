// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00017f38、memset、CARRY4，操作全局量 LAB_0001801c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017ff8
// 地址：0x17ff8
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00017ff8(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint __n;
  int iVar5;

  iVar5 = param_4;
  if ((*(int *)(param_1 + 0x68) == 0) ||
     (iVar3 = FUN_00017f38(param_1,0,param_3,*(int *)(param_1 + 0x68),param_4), iVar3 != -1)) {
    bVar1 = true;
    for (; param_3 != 0 || param_4 != 0; param_3 = param_3 - __n) {
      __n = *(uint *)(param_1 + 0x1c);
      if (param_4 < (int)(uint)(param_3 < *(uint *)(param_1 + 0x1c))) {
        __n = param_3;
      }
      if (bVar1) {
        memset(*(void **)(param_1 + 0x24),0,__n);
      }
      *(uint *)(param_1 + 0x68) = __n;
      *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x24);
      iVar3 = *(uint *)(param_1 + 8) + __n;
      iVar4 = *(int *)(param_1 + 0xc) + (uint)CARRY4(*(uint *)(param_1 + 8),__n);
      *(int *)(param_1 + 8) = iVar3;
      *(int *)(param_1 + 0xc) = iVar4;
      iVar3 = FUN_00017f38(param_1,0,iVar3,iVar4,iVar5);
      if (iVar3 == -1) goto LAB_0001801c;
      param_4 = param_4 - (uint)(param_3 < __n);
      bVar1 = false;
    }
    uVar2 = 0;
  }
  else {
LAB_0001801c:
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
