// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004169cc
// 地址：0x4169cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_004169cc(byte *param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;

  uVar1 = (uint)param_1[1];
  bVar2 = 4;
  bVar4 = 0;
  if (param_1[2] + 1 <= uVar1) {
    return;
  }
  do {
    if (*(char *)(param_2 + uVar1) < param_3) {
      bVar2 = bVar2 + 1;
    }
    else {
      if ((4 < bVar2) && (bVar4 < 3)) {
        for (uVar3 = (uint)param_1[1]; uVar3 < uVar1; uVar3 = uVar3 + 1 & 0xff) {
          if (param_3 <= *(char *)(param_2 + uVar3)) {
            *param_1 = *param_1 - 1;
          }
        }
        if ((int)(uint)*param_1 < (int)(DAT_a9840018 - 1)) {
          *param_1 = 0;
          return;
        }
        param_1[1] = (byte)uVar1;
      }
      bVar2 = 0;
      bVar4 = bVar4 + 1;
    }
    uVar1 = uVar1 + 1 & 0xff;
    if (param_1[2] + 1 <= uVar1) {
      return;
    }
  } while( true );
}
