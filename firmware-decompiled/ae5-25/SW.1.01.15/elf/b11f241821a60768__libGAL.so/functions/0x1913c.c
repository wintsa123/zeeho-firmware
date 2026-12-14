// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoBRUSH_GetBrushData，操作全局量 LAB_000191a2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001913c
// 地址：0x1913c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0001913c(int param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int aiStack_158 [78];

  *param_5 = 0;
  if (param_4 != 0) {
    do {
      if (*(int *)(param_4 + 0xc) == param_1) {
        aiStack_158[3] = 0x128;
        iVar1 = gcoBRUSH_GetBrushData(*(undefined4 *)(param_4 + 8),aiStack_158 + 4,aiStack_158 + 3);
        if (iVar1 != 0) {
          return iVar1;
        }
        if (aiStack_158[3] == param_3) {
          if (param_3 == 0) {
LAB_000191a2:
            *param_5 = param_4;
            return 0;
          }
          uVar2 = 4;
          while (aiStack_158[uVar2] == *(int *)(param_2 + -0x10 + uVar2 * 4)) {
            bVar3 = param_3 <= uVar2;
            uVar2 = uVar2 + 4;
            if (bVar3) goto LAB_000191a2;
          }
        }
      }
      param_4 = *(int *)(param_4 + 4);
    } while (param_4 != 0);
  }
  return 0;
}
