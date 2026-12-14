// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00067164，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00067568
// 地址：0x67568
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00067568(int *param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;

  if (param_1 == (int *)0x0) {
    return 0xfffffc1a;
  }
  iVar6 = *param_1;
  if (*(char *)((int)param_1 + 0x98d) == '\0') {
    if (param_2 == 1) {
      if (param_3 < 0x6c41) {
        uVar5 = 0x20;
      }
      else if (param_3 < 0xd883) {
        uVar5 = 0x40;
      }
      else {
        uVar5 = 0x80;
      }
      *(char *)(iVar6 + 0x29) = (char)uVar5;
      iVar3 = param_1[0x232];
      *(undefined2 *)(iVar6 + 0x2c) = uVar5;
      bVar1 = *(byte *)(iVar3 + 0x18);
      *(byte *)(iVar6 + 2) = bVar1;
    }
    else {
      bVar1 = *(byte *)(iVar6 + 2);
    }
    uVar2 = (uint)bVar1;
    *(char *)(iVar6 + 4) = (char)*(undefined4 *)(param_1[0x232] + 0x1c);
  }
  else {
    if (param_2 == 1) {
      bVar1 = FUN_00067164(param_1 + 0x233,param_3);
      *(byte *)(iVar6 + 0x29) = bVar1;
      uVar2 = param_1[0x23e];
      *(ushort *)(iVar6 + 0x2c) = (ushort)bVar1;
      uVar4 = (uint)*(byte *)(iVar6 + 2);
      if (*(byte *)(iVar6 + 2) < uVar2) {
        uVar4 = uVar2;
      }
      uVar2 = uVar4 & 0xff;
      *(char *)(iVar6 + 2) = (char)uVar4;
    }
    else {
      uVar2 = (uint)*(byte *)(iVar6 + 2);
    }
    uVar4 = (uint)*(byte *)(iVar6 + 4);
    if ((uint)*(byte *)(iVar6 + 4) < (uint)param_1[0x23f]) {
      uVar4 = param_1[0x23f];
    }
    *(char *)(iVar6 + 4) = (char)uVar4;
  }
  *(undefined1 *)(iVar6 + 0x33) = 0x40;
  if ((int)*(uint *)(param_1[0x232] + 0x18) <= (int)uVar2) {
    uVar2 = *(uint *)(param_1[0x232] + 0x18);
  }
  *(char *)(iVar6 + 0x35) = (char)uVar2;
  if (param_4 == 0x27) {
    *(uint *)(iVar6 + 0x24) = *(uint *)(iVar6 + 0x24) & 0xfffffffb | 0x10;
    return 0;
  }
  return 0;
}
