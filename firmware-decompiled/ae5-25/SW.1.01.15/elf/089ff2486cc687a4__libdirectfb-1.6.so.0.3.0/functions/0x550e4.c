// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_surface_pool_read、CoreSlave_PutData、CoreSlave_GetData、dfb_surface_pool_write，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000550e4
// 地址：0x550e4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_000550e4(int param_1,int *param_2,uint *param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 auStack_58 [8];
  uint *local_50;
  int *local_4c;
  int local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int iStack_30;
  undefined4 local_2c;

  uVar5 = *param_3;
  if (uVar5 != 0) {
    local_44 = 0;
    iVar9 = *(int *)(*(int *)(param_4 + 0xc0) + 400) * 0x14 + param_1;
    puVar10 = auStack_58;
    local_50 = param_3;
    local_4c = param_2;
    local_48 = param_1;
    do {
      uVar7 = (*(uint *)(local_48 + 0xd8) & 0x7fffff) >> 0x11;
      piVar4 = (int *)(*local_4c + local_44 * 0x10);
      local_38 = *(int *)(*local_4c + local_44 * 0x10);
      iStack_30 = piVar4[2];
      local_40 = (int)(local_38 * uVar7 + 7) >> 3;
      local_3c = (int)(iStack_30 * uVar7 + 7) >> 3;
      iVar1 = -(local_3c + 7U & 0xfffffff8);
      puVar8 = puVar10 + iVar1 + 8;
      if (0 < piVar4[3]) {
        iVar6 = 0;
        while( true ) {
          local_34 = piVar4[1] + iVar6;
          local_2c = 1;
          if (param_5 == 1) {
            *(int **)(puVar10 + iVar1) = &local_38;
            iVar3 = dfb_surface_pool_read(*(undefined4 *)(param_4 + 200),param_4,puVar8,local_3c);
            if (iVar3 != 0) {
              return iVar3;
            }
            iVar3 = CoreSlave_PutData(param_6,*(int *)(iVar9 + 0xf0) * (piVar4[1] + iVar6) +
                                              local_40 + *(int *)(iVar9 + 0xe4),local_3c,puVar8);
          }
          else {
            iVar2 = CoreSlave_GetData(param_6,*(int *)(iVar9 + 0xf0) * (piVar4[1] + iVar6) +
                                              local_40 + *(int *)(iVar9 + 0xe4),local_3c,puVar8);
            iVar3 = local_3c;
            if (iVar2 != 0) {
              return iVar2;
            }
            *(int **)(puVar10 + iVar1) = &local_38;
            iVar3 = dfb_surface_pool_write(*(undefined4 *)(param_4 + 200),param_4,puVar8,iVar3);
          }
          iVar6 = iVar6 + 1;
          if (iVar3 != 0) {
            return iVar3;
          }
          if (piVar4[3] <= iVar6) break;
          local_38 = *piVar4;
          iStack_30 = piVar4[2];
        }
        uVar5 = *local_50;
      }
      local_44 = local_44 + 1;
      puVar10 = puVar10 + iVar1;
    } while (local_44 < uVar5);
  }
  return 0;
}
