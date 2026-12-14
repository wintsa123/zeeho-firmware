// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c0004，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c025c
// 地址：0xc025c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000c025c(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 undefined4 param_7)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_3c [24];

  uVar4 = *(byte *)(param_2 + 8) & 3;
  if (uVar4 == 3) {
    iVar2 = FUN_000c0004(param_1,param_2,auStack_3c,param_6,param_7,0,param_5);
    iVar6 = param_5 * 0x34c + param_1;
    (**(code **)(param_1 + (iVar2 + 0x5fc) * 4))
              (*(undefined4 *)(param_1 + 0xbe8),auStack_3c,*(undefined4 *)(iVar6 + 0x100),
               *(undefined1 *)(iVar6 + 0x11d));
    iVar2 = FUN_000c0004(param_1,param_2,auStack_3c,param_6,param_7,1,param_5);
    if (*(int *)(param_1 + 0x1818) == 0) {
      (**(code **)(param_1 + (iVar2 + 0x600) * 4))
                (*(undefined4 *)(param_1 + 0xbe8),auStack_3c,*(undefined4 *)(iVar6 + 0x100),
                 *(undefined1 *)(iVar6 + 0x11d));
    }
    else {
      (**(code **)(param_1 + (iVar2 + 0x5fc) * 4))
                (*(int *)(param_1 + 0xbe8) + 0x20,auStack_3c,*(undefined4 *)(iVar6 + 0x100),
                 *(undefined1 *)(iVar6 + 0x11d));
      (**(code **)(param_1 + 0x1818))
                (*(int *)(param_1 + 0xbe8),*(int *)(param_1 + 0xbe8) + 0x20,
                 *(undefined4 *)(iVar6 + 0x100),*(undefined4 *)(param_1 + 0xbb4),
                 (int)*(short *)(param_1 + 0xbae),(int)*(short *)(param_1 + 0xbb0),
                 *(undefined1 *)(iVar6 + 0x11d));
    }
  }
  else {
    if ((*(byte *)(param_2 + 8) & 3) == 0) {
      param_1 = param_5 * 0x34c + param_1;
      sVar3 = *(short *)(param_2 + param_5 * 2) + 0x80;
      iVar2 = *(int *)(param_1 + 0x100);
      bVar1 = *(byte *)(param_1 + 0x11c);
      if (*(byte *)(param_1 + 0x11d) == 0) {
        return;
      }
      if (bVar1 == 0) {
        return;
      }
      param_3 = param_3 + 2;
      iVar6 = param_4 + (uint)*(byte *)(param_1 + 0x11d) * 0x20;
      do {
        iVar5 = 0;
        do {
          *(ushort *)(param_3 + -2 + iVar5 * 2) =
               (ushort)*(byte *)(param_4 + iVar5) * sVar3 + *(short *)(param_3 + -2 + iVar5 * 2);
          *(ushort *)(param_3 + iVar5 * 2) =
               (ushort)*(byte *)(param_4 + 1 + iVar5) * sVar3 + *(short *)(param_3 + iVar5 * 2);
          iVar5 = iVar5 + 2;
        } while (iVar5 < (int)(uint)bVar1);
        param_4 = param_4 + 0x20;
        param_3 = param_3 + iVar2 * 2;
      } while (param_4 != iVar6);
      return;
    }
    iVar2 = FUN_000c0004(param_1,param_2,auStack_3c,param_6,param_7,uVar4 - 1,param_5);
    iVar6 = param_5 * 0x34c + param_1;
    (**(code **)(param_1 + (iVar2 + 0x5fc) * 4))
              (*(undefined4 *)(param_1 + 0xbe8),auStack_3c,*(undefined4 *)(iVar6 + 0x100),
               *(undefined1 *)(iVar6 + 0x11d));
    if (*(code **)(param_1 + 0x1814) != (code *)0x0) {
      (**(code **)(param_1 + 0x1814))
                (*(undefined4 *)(param_1 + 0xbe8),*(undefined4 *)(iVar6 + 0x100),
                 *(undefined4 *)(param_1 + 0xbb4),
                 (int)*(short *)(param_1 + 0xbb0) + (int)*(short *)(param_1 + 0xbae),
                 *(undefined1 *)(iVar6 + 0x11d));
    }
  }
  iVar2 = param_5 * 0x34c + param_1;
  (**(code **)(param_1 + 0x1810))
            (param_3,*(undefined4 *)(param_1 + 0xbe8),*(undefined4 *)(iVar2 + 0x100),param_4,
             *(undefined1 *)(iVar2 + 0x11d));
  return;
}
