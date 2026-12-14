// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3fffffff、0x40000000、0x7fffffff。
// 名称：FUN_0009d1f0
// 地址：0x9d1f0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009d1f0(int *param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;

  if (param_5 == -1) {
    param_1 = param_1 + param_2 + 0x3fffffff;
  }
  if (param_2 != 0) {
    iVar1 = (param_7 + 0x3fffffff) * 4;
    piVar7 = (int *)(param_8 + iVar1);
    piVar8 = (int *)(param_6 + iVar1);
    do {
      if ((int)(param_3 - 1U) < 1) {
        uVar4 = *param_1 >> (1U - param_3 & 0xff);
      }
      else {
        uVar4 = *param_1 << (param_3 - 1U & 0xff);
      }
      iVar1 = (int)(((ulonglong)uVar4 << 0x20) - (longlong)*piVar8 * (longlong)*piVar7 >> 0x20);
      if (iVar1 < 0x40000000) {
        if (iVar1 < -0x3fffffff) {
          iVar1 = -0x7fffffff;
        }
        else {
          iVar1 = iVar1 << 1;
        }
      }
      else {
        iVar1 = 0x7fffffff;
      }
      if (param_7 + -1 == 0) {
        piVar3 = piVar7 + -1;
      }
      else {
        iVar5 = param_7 + -1;
        piVar6 = piVar7;
        piVar3 = piVar8;
        do {
          piVar3 = piVar3 + -1;
          iVar1 = (int)(((ulonglong)(uint)(iVar1 >> 1) << 0x20) -
                        (longlong)*piVar3 * (longlong)piVar6[-1] >> 0x20);
          if (iVar1 < 0x40000000) {
            if (iVar1 < -0x3fffffff) {
              iVar1 = -0x7fffffff;
            }
            else {
              iVar1 = iVar1 << 1;
            }
          }
          else {
            iVar1 = 0x7fffffff;
          }
          iVar2 = (int)((longlong)*piVar3 * (longlong)iVar1 +
                        ((ulonglong)(uint)(piVar6[-1] >> 1) << 0x20) >> 0x20);
          if (iVar2 < 0x40000000) {
            if (iVar2 < -0x3fffffff) {
              iVar2 = -0x7fffffff;
            }
            else {
              iVar2 = iVar2 << 1;
            }
          }
          else {
            iVar2 = 0x7fffffff;
          }
          iVar5 = iVar5 + -1;
          *piVar6 = iVar2;
          piVar6 = piVar6 + -1;
        } while (iVar5 != 0);
        piVar3 = piVar7 + -param_7;
      }
      if ((int)param_4 < 0) {
        iVar5 = iVar1 << (-param_4 & 0xff);
      }
      else {
        iVar5 = iVar1 >> (param_4 & 0xff);
      }
      param_2 = param_2 + -1;
      *param_1 = iVar5;
      piVar3[1] = iVar1;
      param_1 = param_1 + param_5;
    } while (param_2 != 0);
  }
  return;
}
