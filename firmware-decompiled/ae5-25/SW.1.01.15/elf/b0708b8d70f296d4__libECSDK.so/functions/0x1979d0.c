// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001973a4、FUN_00197290，操作全局量 LAB_00197a12、LAB_00197a16，根据条件分支处理，包含循环遍历。
// 名称：FUN_001979d0
// 地址：0x1979d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001979d0(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = param_1 + param_3 * 4;
  iVar5 = *(int *)(iVar4 + 0x1ac);
  *(undefined4 *)(iVar4 + 0x1ac) = 0xffffffff;
  if ((param_2 == 0) && (iVar1 = *(int *)(iVar4 + 0x54), iVar1 != 0)) {
    iVar3 = *(int *)(iVar1 + 0x1c);
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar3 != 0) {
      do {
        iVar2 = 0;
        if (*(int *)(param_1 + ((param_3 ^ 1) + 0x14) * 4 + 4) != 0) {
          while (iVar2 = *(int *)(iVar3 + 4), iVar2 != iVar1) {
            iVar3 = *(int *)(iVar3 + 0x1c);
            if (iVar3 == 0) goto LAB_00197a12;
          }
        }
        iVar2 = FUN_001973a4(param_1,iVar3,param_3,iVar2,param_4);
        if (iVar2 != 7) {
          *(int *)(iVar4 + 0x54) = iVar3;
          goto LAB_00197a16;
        }
        iVar3 = *(int *)(iVar3 + 0x1c);
      } while (iVar3 != 0);
    }
  }
LAB_00197a12:
  iVar2 = 7;
LAB_00197a16:
  if (iVar5 != -1) {
    FUN_00197290(param_1,iVar5);
  }
  return iVar2;
}
