// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a31cc、FUN_001a1ea8、FUN_00198c54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001aeeb8
// 地址：0x1aeeb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001aeeb8(int param_1,int param_2,int param_3,int param_4,char param_5,int param_6)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar3 = *(int *)(param_1 + 8);
  if (((int)((uint)*(byte *)(iVar3 + 599) << 0x1f) < 0) || (*(int *)(iVar3 + 0x184) == 0x14)) {
    if (param_2 == -1) {
      if (param_6 == -1) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(iVar3 + param_6 * 4 + 0x1a4);
      }
    }
    else {
      uVar2 = *(undefined4 *)(iVar3 + param_2 * 4 + 0x1a4);
    }
    *(undefined4 *)(iVar3 + 0x288) = uVar2;
    *(undefined4 *)(iVar3 + 0x28c) = uVar2;
  }
  else {
    if (param_2 == -1) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = *(undefined4 *)(iVar3 + param_2 * 4 + 0x1a4);
    }
    *(undefined4 *)(iVar3 + 0x288) = uVar2;
    if (param_6 == -1) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = *(undefined4 *)(iVar3 + param_6 * 4 + 0x1a4);
    }
    *(undefined4 *)(iVar3 + 0x28c) = uVar2;
  }
  *(int *)(param_1 + 0x88) = param_3;
  *(int *)(param_1 + 0x8c) = param_4;
  bVar1 = *(byte *)(param_1 + 0x564) & 0x7f | param_5 << 7;
  *(byte *)(param_1 + 0x564) = bVar1;
  if (-1 < (int)((uint)bVar1 << 0x18)) {
    *(byte *)(param_1 + 0x564) = *(byte *)(param_1 + 0x564) & 0xfe;
    if ((int)(uint)(param_3 == 0) <= param_4) {
      FUN_001a31cc(param_1,param_4,param_3,param_4);
    }
    if ((-1 < *(char *)(param_1 + 0x564)) && (*(char *)(param_1 + 0xa6e) < '\0')) {
      return;
    }
  }
  if (param_2 != -1) {
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 1;
  }
  if (param_6 != -1) {
    if ((int)((uint)*(byte *)(param_1 + 0xe65) << 0x1f) < 0) {
      if (((*(uint *)(*(int *)(iVar3 + 0x270) + 0x40) & 3) != 0) &&
         (*(int *)(*(int *)(param_1 + 0x128) + 0x1a0) == 2)) {
        *(undefined4 *)(param_1 + 0xfc) = 1;
        FUN_001a1ea8(&local_20);
        *(undefined4 *)(param_1 + 0xf4) = local_20;
        *(undefined4 *)(param_1 + 0xf8) = uStack_1c;
        FUN_00198c54(param_1,uStack_1c,*(int *)(param_1 + 0xa3c),*(int *)(param_1 + 0xa3c) >> 0x1f);
        return;
      }
      *(undefined4 *)(param_1 + 0xfc) = 2;
    }
    *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 2;
  }
  return;
}
