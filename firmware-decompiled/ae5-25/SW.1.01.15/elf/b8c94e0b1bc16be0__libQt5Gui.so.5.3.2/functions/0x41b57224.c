// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b57224
// 地址：0x41b57224
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b57224(void *param_1,int param_2,void *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  if (param_7 == 0x100) {
    for (iVar3 = 0; iVar3 < param_6; iVar3 = iVar3 + 1) {
      memcpy(param_1,param_3,param_5 << 2);
      param_3 = (void *)((int)param_3 + param_4);
      param_1 = (void *)((int)param_1 + param_2);
    }
    return;
  }
  if (param_7 == 0x100) {
    for (iVar3 = 0; iVar3 < param_6; iVar3 = iVar3 + 1) {
      for (iVar1 = 0; iVar1 < param_5; iVar1 = iVar1 + 1) {
        uVar7 = *(uint *)((int)param_3 + iVar1 * 4);
        if (uVar7 < 0xff000000) {
          if (uVar7 != 0) {
            uVar2 = *(uint *)((int)param_1 + iVar1 * 4);
            uVar5 = (~uVar7 >> 0x18) * (uVar2 & 0xff00ff);
            uVar2 = (~uVar7 >> 0x18) * (uVar2 >> 8 & 0xff00ff);
            *(uint *)((int)param_1 + iVar1 * 4) =
                 ((uVar5 >> 8 & 0xff00ff) + uVar5 + 0x800080 >> 8 & 0xff00ff |
                 (uVar2 >> 8 & 0xff00ff) + uVar2 + 0x800080 & 0xff00ff00) + uVar7;
          }
        }
        else {
          *(uint *)((int)param_1 + iVar1 * 4) = uVar7;
        }
      }
      param_1 = (void *)((int)param_1 + param_2);
      param_3 = (void *)((int)param_3 + param_4);
    }
  }
  else if (param_7 != 0) {
    iVar3 = param_7 * 0xff >> 8;
    for (iVar1 = 0; iVar1 < param_6; iVar1 = iVar1 + 1) {
      for (iVar4 = 0; iVar4 < param_5; iVar4 = iVar4 + 1) {
        uVar7 = *(uint *)((int)param_3 + iVar4 * 4);
        uVar6 = *(uint *)((int)param_1 + iVar4 * 4);
        uVar2 = iVar3 * (uVar7 & 0xff00ff);
        uVar7 = iVar3 * (uVar7 >> 8 & 0xff00ff);
        uVar7 = uVar7 + 0x800080 + (uVar7 >> 8 & 0xff00ff) & 0xff00ff00 |
                uVar2 + 0x800080 + (uVar2 >> 8 & 0xff00ff) >> 8 & 0xff00ff;
        uVar5 = ~uVar7 >> 0x18;
        uVar2 = uVar5 * (uVar6 & 0xff00ff);
        uVar5 = uVar5 * (uVar6 >> 8 & 0xff00ff);
        *(uint *)((int)param_1 + iVar4 * 4) =
             ((uVar2 >> 8 & 0xff00ff) + uVar2 + 0x800080 >> 8 & 0xff00ff |
             (uVar5 >> 8 & 0xff00ff) + uVar5 + 0x800080 & 0xff00ff00) + uVar7;
      }
      param_1 = (void *)((int)param_1 + param_2);
      param_3 = (void *)((int)param_3 + param_4);
    }
  }
  return;
}
