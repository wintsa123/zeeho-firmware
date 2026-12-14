// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_000204d8、FUN_0004d6e0、FUN_0002cf84、FUN_000178f8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004d75c
// 地址：0x4d75c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004d75c(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_24 [2];

  bVar1 = *(byte *)(param_1 + 0x19);
  iVar3 = param_1;
  if (bVar1 != 0) {
    do {
      if (*(char *)(iVar3 + 0x9e) != '\0') {
        bVar2 = *(byte *)(param_1 + 0x13);
        if (bVar2 < 8) {
          *(byte *)(param_1 + 0x13) = bVar2 + 1;
          *(undefined4 *)(param_1 + (bVar2 + 0x58) * 4) = *(undefined4 *)(iVar3 + 0xa4);
        }
      }
      iVar3 = iVar3 + 0x14;
    } while (iVar3 != (short)(ushort)bVar1 * 0x14 + param_1);
  }
  *(undefined1 *)(param_1 + 0x19) = 0;
  iVar3 = *(int *)(param_2 + 0x38);
  if (iVar3 != 0) {
    iVar7 = *(int *)(param_1 + 8);
    iVar4 = *(int *)(param_1 + 0x2c) + 1;
    *(int *)(param_1 + 0x2c) = iVar4;
    *(int *)(param_2 + 0xc) = iVar4;
    if (iVar7 == 0) {
      iVar7 = FUN_0002cfcc(param_1);
      iVar3 = *(int *)(param_2 + 0x38);
    }
    iVar3 = FUN_000204d8(iVar3,local_24);
    if (iVar3 == 0) {
      FUN_0004d6e0(param_1,*(undefined4 *)(param_2 + 0x38),iVar4);
      FUN_0002cf84(iVar7,0x11,iVar4,0,0);
      FUN_0002cf84(iVar7,0x16,iVar4,param_3,0);
    }
    else {
      FUN_0002cf84(iVar7,0x4c,local_24[0],iVar4,0);
      if (local_24[0] == 0) {
        FUN_0002cf84(iVar7,0xd,0,param_3,0);
      }
      else if ((-1 < local_24[0]) &&
              (iVar3 = FUN_000178f8(local_24[0],local_24[0] >> 0x1f),
              iVar3 < *(short *)(param_2 + 6))) {
        *(short *)(param_2 + 6) = (short)iVar3;
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x4000;
      }
    }
    iVar3 = *(int *)(param_2 + 0x3c);
    if (iVar3 != 0) {
      iVar6 = *(int *)(param_1 + 0x2c) + 1;
      iVar5 = *(int *)(param_1 + 0x2c) + 2;
      *(int *)(param_2 + 0x10) = iVar6;
      *(int *)(param_1 + 0x2c) = iVar5;
      FUN_0004d6e0(param_1,iVar3,iVar6);
      FUN_0002cf84(iVar7,0x11,iVar6,0,0);
      FUN_0002cf84(iVar7,0x92,iVar4,iVar5,iVar6);
    }
  }
  return;
}
