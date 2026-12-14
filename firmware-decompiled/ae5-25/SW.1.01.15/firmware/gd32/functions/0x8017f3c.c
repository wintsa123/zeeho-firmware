// 功能：在发送等待阶段处理流控帧。继续时保存块大小与间隔，等待时重装计时，溢出及异常分支通知上层并释放索引。
// 名称：FUN_08017f3c
// 地址：0x8017f3c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08017f3c(int param_1,ushort *param_2,int *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  byte bVar3;

  if (*(char *)(param_1 + 6) == '\0') {
    if ((uint)*(byte *)*param_3 != **(uint **)(param_1 + 0x18)) {
      return;
    }
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  if ((char)param_2[8] == '\b') {
    bVar1 = *(byte *)(*param_3 + iVar2);
    bVar3 = bVar1 & 0xf;
    // 流控低四位为 1 时重新等待，2 时报告结果 10，0 时装入块大小及帧间隔。
    if (bVar3 == 1) {
      *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 10) + 1;
      *(undefined1 *)(param_2 + 8) = 8;
    }
    else if (bVar3 == 2) {
      FUN_08014374(*(undefined2 *)(param_1 + 2),10);
      *(undefined1 *)(param_2 + 8) = 1;
      param_2[0x14] = 0xffff;
      *(undefined1 *)(param_2 + 0x12) = 2;
    }
    else if ((bVar1 & 0xf) == 0) {
      bVar1 = *(byte *)(*param_3 + iVar2 + 1);
      *(byte *)(param_2 + 5) = bVar1;
      *param_2 = (ushort)bVar1;
      *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(iVar2 + *param_3 + 2);
      param_2[2] = 0;
      param_2[3] = 0;
      *(undefined1 *)(param_2 + 8) = 6;
    }
    else {
      FUN_08014374(*(undefined2 *)(param_1 + 2),6);
      *(undefined1 *)(param_2 + 8) = 1;
      param_2[0x14] = 0xffff;
      *(undefined1 *)(param_2 + 0x12) = 2;
    }
  }
  else if (((char)param_2[8] == '\x06') && ((*(byte *)(*param_3 + iVar2) & 0xf) == 1)) {
    *(uint *)(param_2 + 2) = *(ushort *)(param_1 + 10) + 1;
    *(undefined1 *)(param_2 + 8) = 8;
  }
  return;
}
