// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000790a0、FUN_000a90b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000790e0
// 地址：0x790e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000790e0(undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5,byte param_6
            ,int param_7)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar5 = param_4 * param_3;
  iVar3 = iVar5;
  if ((param_6 & 0xc) == 0) {
    iVar3 = FUN_000790a0();
  }
  if (param_3 == param_2) {
    param_1[3] = iVar3 << 1;
    uVar2 = FUN_000a90b0(0x20,param_4);
    iVar3 = param_2 >> 2;
  }
  else {
    param_1[3] = iVar3;
    iVar3 = param_3 >> 2;
    if (param_2 == param_3 >> 1) {
      uVar2 = 0x20;
    }
    else {
      if (param_2 == iVar3) {
        uVar2 = FUN_000a90b0(0x10,param_4);
        iVar3 = param_2;
        goto joined_r0x00079230;
      }
      if ((param_2 << 3) >> 3 != param_3 * 3 >> 3) {
        return 6;
      }
      uVar2 = 0x18;
    }
    uVar2 = FUN_000a90b0(uVar2,param_4);
  }
joined_r0x00079230:
  if (param_7 != 0) {
    *(undefined2 *)((int)param_1 + 0x22) = 1;
    *(undefined1 *)(param_1 + 6) = 1;
    param_1[4] = 0x1000005;
    param_1[5] = 0x1020202;
    *param_1 = 0;
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined2 *)(param_1 + 9) = 0;
    if (iVar5 < 96000) {
      if (24000 < iVar5) {
        *(undefined2 *)(param_1 + 4) = 0x307;
      }
    }
    else {
      *(undefined2 *)(param_1 + 4) = 0x304;
    }
  }
  uVar1 = (undefined1)uVar2;
  if (param_2 != iVar3) {
    param_1[0x10] = param_1 + 0x12;
    *(byte *)(param_1 + 2) = -(param_6 & 1) + '\x02';
    param_1[0x11] = (int)param_1 + 0x65;
    iVar3 = FUN_000a90b0(param_5,uVar2);
    uVar4 = iVar3 >> (uint)(byte)(-(param_6 & 1) + 1);
    *(char *)((int)param_1 + 6) = (char)uVar4;
    if ((uVar4 & 0xff) < 0x11) {
      *(undefined1 *)((int)param_1 + 7) = uVar1;
      return 0;
    }
    *(undefined1 *)((int)param_1 + 7) = uVar1;
    return 6;
  }
  *(undefined1 *)(param_1 + 2) = 4;
  param_1[0x11] = (int)param_1 + 0x65;
  param_1[0x10] = param_1 + 0x12;
  uVar4 = FUN_000a90b0(param_5,uVar2);
  uVar4 = (uVar4 & 0x7ff) >> 3;
  *(char *)((int)param_1 + 6) = (char)uVar4;
  if (uVar4 < 0x11) {
    uVar2 = 0;
    *(undefined1 *)((int)param_1 + 7) = uVar1;
  }
  else {
    uVar2 = 6;
    *(undefined1 *)((int)param_1 + 7) = uVar1;
  }
  *(char *)((int)param_1 + 6) = (char)(uVar4 << 1);
  return uVar2;
}
