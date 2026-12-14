// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0020ed3a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0020ec88
// 地址：0x20ec88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0020ec88(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                 int param_7,int *param_8,int param_9)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;

  sVar2 = *(short *)(param_4 + param_5 * 8);
  iVar3 = param_4 + param_5 * 8;
  if (sVar2 == -1) {
    if (param_9 == 0) {
      do {
        uVar5 = param_6 << 1;
        param_7 = param_7 + 1;
        param_6 = uVar5 | 1;
        FUN_0020ec88(param_1,param_2,param_3,param_4,(int)*(short *)(iVar3 + 2),uVar5,param_7,
                     param_8,0);
        iVar3 = *(short *)(iVar3 + 2) + 1;
        sVar2 = *(short *)(param_4 + iVar3 * 8);
        iVar3 = param_4 + iVar3 * 8;
      } while (sVar2 == -1);
    }
    else {
      do {
        if (*(int *)(iVar3 + 4) == 0) {
          uVar4 = (undefined2)param_7;
          uVar1 = 0xff;
          goto LAB_0020ed3a;
        }
        param_7 = param_7 + 1;
        FUN_0020ec88(param_1,param_2,param_3,param_4,(int)*(short *)(iVar3 + 2),param_6 << 1,param_7
                     ,param_8,param_9);
        param_6 = param_6 << 1 | 1;
        iVar3 = *(short *)(iVar3 + 2) + 1;
        sVar2 = *(short *)(param_4 + iVar3 * 8);
        iVar3 = param_4 + iVar3 * 8;
      } while (sVar2 == -1);
    }
  }
  uVar4 = (undefined2)param_7;
  uVar1 = (undefined1)sVar2;
LAB_0020ed3a:
  *(uint *)(param_1 + *param_8 * 4) = param_6;
  iVar3 = *param_8;
  *(undefined2 *)(param_2 + iVar3 * 2) = uVar4;
  *(undefined1 *)(param_3 + iVar3) = uVar1;
  *param_8 = *param_8 + 1;
  return;
}
