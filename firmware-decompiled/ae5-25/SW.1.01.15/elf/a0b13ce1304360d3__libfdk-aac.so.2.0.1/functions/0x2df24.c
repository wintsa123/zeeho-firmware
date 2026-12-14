// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4688、LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002df24
// 地址：0x2df24
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002df24(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint local_38;
  uint local_2c [2];

  iVar7 = param_3;
  if (0 < (int)param_1[3]) {
    iVar6 = 0;
    local_38 = 0x80000001;
    puVar4 = param_2;
    puVar5 = param_1;
    do {
      *(char *)((int)puVar4 + 0xf) = (char)puVar5[7];
      *(char *)(puVar4 + 4) = (char)puVar5[8];
      uVar1 = puVar5[9];
      *puVar4 = puVar5[4];
      uVar2 = FUN_000a4688(uVar1,param_3,local_2c);
      if ((int)local_2c[0] < 0) {
        uVar3 = (int)uVar2 >> (-local_2c[0] & 0xff);
        if ((int)local_2c[0] < -0x1f) {
          uVar3 = (int)uVar2 >> 0x1f;
        }
      }
      else {
        uVar3 = uVar2 << (local_2c[0] & 0xff);
        if ((int)local_2c[0] < LZCOUNT(uVar2 ^ (int)uVar2 >> 0x1f)) {
          if ((int)uVar3 < -0x7fffffff) {
            uVar3 = local_38;
          }
        }
        else if ((int)uVar2 < 1) {
          uVar3 = local_38;
        }
        else {
          uVar3 = 0x7fffffff;
        }
      }
      puVar4[1] = uVar3;
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 - uVar3;
      puVar4[2] = puVar5[5];
      puVar5 = puVar5 + 6;
      uVar1 = *puVar5;
      *(undefined1 *)(puVar4 + 3) = 0;
      *(undefined1 *)((int)puVar4 + 0xd) = 0;
      *(char *)((int)puVar4 + 0xe) = (char)uVar1;
      puVar4 = puVar4 + 5;
    } while (iVar6 < (int)param_1[3]);
  }
  param_2[1] = iVar7 + param_2[1];
  return;
}
