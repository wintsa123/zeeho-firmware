// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_malloc、FUN_0006ecf4、sqlite3_bind_int64、sqlite3_bind_blob、sqlite3_step，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00074488
// 地址：0x74488
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00074488(int *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 local_2c [2];

  if (*param_1 == 0) {
    iVar3 = sqlite3_malloc(*(int *)(param_2 + 0x18) * 10);
    if (iVar3 != 0) {
      iVar5 = *(int *)(param_2 + 0x18);
      pbVar7 = (byte *)0x0;
      if (0 < iVar5) {
        pbVar7 = (byte *)0x0;
        puVar8 = param_3;
        do {
          puVar9 = puVar8 + 1;
          uVar4 = *puVar8;
          pbVar2 = pbVar7 + iVar3;
          do {
            pbVar6 = pbVar2;
            bVar1 = (byte)uVar4;
            uVar4 = uVar4 >> 7;
            *pbVar6 = bVar1 | 0x80;
            pbVar2 = pbVar6 + 1;
          } while (uVar4 != 0);
          pbVar7 = pbVar6 + 1 + ((int)pbVar7 - (int)(pbVar7 + iVar3));
          *pbVar6 = bVar1 & 0x7f;
          puVar8 = puVar9;
        } while (param_3 + iVar5 != puVar9);
      }
      iVar5 = FUN_0006ecf4(param_2,0x14,local_2c,0);
      if (iVar5 == 0) {
        sqlite3_bind_int64(local_2c[0],1,*(undefined4 *)(param_2 + 0x108),
                           *(undefined4 *)(param_2 + 0x10c));
        sqlite3_bind_blob(local_2c[0],2,iVar3,pbVar7,sqlite3_free);
        sqlite3_step(local_2c[0]);
        iVar3 = sqlite3_reset(local_2c[0]);
        *param_1 = iVar3;
        return;
      }
      sqlite3_free(iVar3);
      *param_1 = iVar5;
      return;
    }
    *param_1 = 7;
  }
  return;
}
