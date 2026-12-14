// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、sqlite3_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001cdfc
// 地址：0x1cdfc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001cdfc(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;

  if (*param_1 == 0) {
    iVar1 = param_1[1];
    uVar2 = param_1[4];
    if ((iVar1 != 0) && (uVar4 = param_1[3], (int)uVar4 < (int)uVar2)) {
      pcVar3 = *(code **)(*(int *)param_1[8] + 0xc);
      iVar5 = (*pcVar3)((int *)param_1[8],iVar1 + uVar4,uVar2 - uVar4,pcVar3,param_1[6] + uVar4,
                        param_1[7] + ((int)uVar4 >> 0x1f) + (uint)CARRY4(param_1[6],uVar4));
      uVar2 = param_1[4];
      iVar1 = param_1[1];
      *param_1 = iVar5;
    }
  }
  else {
    uVar2 = param_1[4];
    iVar1 = param_1[1];
  }
  uVar4 = param_1[6];
  iVar5 = param_1[7];
  *param_2 = uVar4 + uVar2;
  param_2[1] = iVar5 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
  sqlite3_free(iVar1);
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar5 = *param_1;
  *param_1 = 0;
  param_1[1] = iVar1;
  param_1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = iVar1;
  param_1[6] = 0;
  param_1[7] = iVar1;
  param_1[8] = 0;
  param_1[9] = iVar1;
  return iVar5;
}
