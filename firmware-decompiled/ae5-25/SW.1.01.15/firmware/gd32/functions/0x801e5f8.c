// 功能：对输入引脚做定时采样和软件组字节。空闲计数达到 500 后的电平变化启动接收，累计八位后在缓冲计数小于 64 时写入并复位位计数。
// 名称：FUN_0801e5f8
// 地址：0x801e5f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801e5f8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int *piVar4;

  if (_DAT_2000017c == 0) {
    piVar4 = (int *)param_1[3];
    sVar1 = *(short *)(param_1 + 4);
    if (sVar1 == 1) {
      if (*(char *)((int)param_1 + 0x15) == '\0') {
        iVar2 = FUN_0801213a(*param_1,param_1[1],param_3,0,param_4);
        if (iVar2 == 0) {
          *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
        }
        else {
          *(undefined1 *)((int)param_1 + 0x15) = 1;
          *(undefined2 *)(param_1 + 2) = 1;
        }
      }
      else {
        iVar2 = FUN_0801213a(*param_1,param_1[1],param_3,*(char *)((int)param_1 + 0x15),param_4);
        if (iVar2 == 1) {
          *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
        }
        else if (((uint)*(ushort *)(param_1 + 2) + (uint)*(ushort *)((int)param_1 + 10) < 0x6a) ||
                (*(ushort *)((int)param_1 + 10) < 0x62)) {
          if (*(short *)(param_1 + 4) != 2) {
            *(undefined2 *)(param_1 + 2) = 0;
            *(undefined2 *)(param_1 + 4) = 0;
            DAT_200018a4 = 1;
          }
        }
        else {
          DAT_200018a5 = 1;
          *(undefined2 *)(piVar4 + 1) = 0;
          *(undefined2 *)(piVar4 + 2) = 0;
          *(undefined2 *)(param_1 + 4) = 2;
          *(undefined2 *)((int)param_1 + 10) = 1;
          *(undefined2 *)(param_1 + 2) = 0;
          *(undefined1 *)((int)param_1 + 0x15) = 0;
          *(undefined1 *)((int)param_1 + 0x13) = 0;
          *(undefined1 *)((int)param_1 + 0x12) = 0;
        }
      }
    }
    else if (sVar1 == 2) {
      if (*(char *)((int)param_1 + 0x15) == '\0') {
        iVar2 = FUN_0801213a(*param_1,param_1[1],param_3,0,param_4);
        if (iVar2 == 0) {
          *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
        }
        else if (*(ushort *)((int)param_1 + 10) < 0x29) {
          *(undefined1 *)((int)param_1 + 0x15) = 1;
          *(undefined2 *)(param_1 + 2) = 1;
        }
        else {
          *(undefined2 *)(param_1 + 2) = 1;
          *(undefined2 *)(param_1 + 4) = 0;
          DAT_200018a4 = 1;
          if (0 < (short)piVar4[1]) {
            *(short *)(piVar4 + 2) = (short)piVar4[1];
            *(undefined2 *)(piVar4 + 1) = 0;
          }
        }
      }
      else {
        iVar2 = FUN_0801213a(*param_1,param_1[1],param_3,*(char *)((int)param_1 + 0x15),param_4);
        if (iVar2 == 1) {
          *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
        }
        else {
          if ((uint)*(ushort *)((int)param_1 + 10) + (uint)*(ushort *)(param_1 + 2) < 0x1a) {
            if ((uint)*(ushort *)((int)param_1 + 10) <= (uint)*(ushort *)(param_1 + 2)) {
              *(byte *)((int)param_1 + 0x13) =
                   (byte)(1 << *(sbyte *)((int)param_1 + 0x12)) | *(byte *)((int)param_1 + 0x13);
            }
            if (*(short *)(param_1 + 4) != 0) {
              cVar3 = *(char *)((int)param_1 + 0x12) + '\x01';
              *(char *)((int)param_1 + 0x12) = cVar3;
              if (cVar3 == '\b') {
                // 收满八位才进入此分支，缓冲已满时跳过入队。
                if ((short)piVar4[1] < 0x40) {
                  *(undefined1 *)(*piVar4 + (int)(short)piVar4[1]) =
                       *(undefined1 *)((int)param_1 + 0x13);
                  *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
                }
                *(undefined1 *)((int)param_1 + 0x13) = 0;
                *(undefined1 *)((int)param_1 + 0x12) = 0;
              }
              *(undefined2 *)(param_1 + 2) = 0;
              *(undefined1 *)((int)param_1 + 0x15) = 0;
              *(undefined2 *)((int)param_1 + 10) = 1;
              return;
            }
          }
          else {
            DAT_200018a4 = 1;
          }
          *(undefined2 *)(param_1 + 2) = 0;
          *(undefined2 *)(param_1 + 4) = 0;
        }
      }
    }
    else if (sVar1 == 0) {
      iVar2 = FUN_0801213a(*param_1,param_1[1],param_3,0,param_4);
      if (iVar2 == 1) {
        if (*(short *)(param_1 + 2) != -1) {
          *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
        }
      }
      else {
        if (499 < *(ushort *)(param_1 + 2)) {
          *(undefined2 *)(param_1 + 4) = 1;
          *(undefined2 *)((int)param_1 + 10) = 1;
          *(undefined1 *)((int)param_1 + 0x15) = 0;
        }
        *(undefined2 *)(param_1 + 2) = 0;
      }
    }
    else {
      *(undefined2 *)(param_1 + 4) = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      *(undefined2 *)((int)param_1 + 10) = 0;
    }
  }
  return;
}
