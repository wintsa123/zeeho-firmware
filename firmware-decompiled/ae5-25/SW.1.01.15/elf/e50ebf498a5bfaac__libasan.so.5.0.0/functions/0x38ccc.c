// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000e538c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00100054，根据条件分支处理。
// 名称：FUN_00038ccc
// 地址：0x38ccc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00038ccc(uint *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined *local_40;
  undefined1 *local_38;
  uint local_34;
  uint local_30;
  undefined4 uStack_2c;

  if ((char)param_1[0x26] != '\0') {
    iVar9 = 0;
    local_40 = &DAT_00100054;
    puVar7 = param_1;
    do {
      uVar8 = *param_1;
      uVar10 = param_1[0x25];
      local_34 = 0;
      local_30 = 0;
      local_38 = (undefined1 *)0x0;
      if (DAT_00187970 == 0) {
        DAT_00187970 = FUN_000e44b8();
        uVar5 = DAT_00187970 - 1 & DAT_00187970;
      }
      else {
        uVar5 = DAT_00187970 - 1 & DAT_00187970;
      }
      if (uVar5 != 0) {
LAB_00038e60:
        FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      uVar5 = DAT_00187970 + 0xfff & -DAT_00187970;
      puVar1 = (undefined1 *)FUN_000e538c(uVar5,"InternalMmapVector");
      FUN_000e29fc(puVar1,local_38,local_30);
      FUN_000e5414(local_38,local_34);
      local_38 = puVar1;
      local_34 = uVar5;
      if (local_30 < 0x1000) {
        if (uVar5 < 0x1000) {
          if (DAT_00187970 == 0) {
            DAT_00187970 = FUN_000e44b8();
          }
          if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_00038e60;
          uVar5 = DAT_00187970 + 0xfff & -DAT_00187970;
          puVar1 = (undefined1 *)FUN_000e538c(uVar5,"InternalMmapVector");
          FUN_000e29fc(puVar1,local_38,local_30);
          FUN_000e5414(local_38,local_34);
          local_38 = puVar1;
          local_34 = uVar5;
        }
        FUN_000e2a6c(local_38 + local_30,0,0x1000 - local_30);
      }
      local_30 = 0x1000;
      uStack_2c = 0;
      *local_38 = 0;
      iVar2 = FUN_000e8f74();
      puVar6 = local_40;
      if (iVar2 == 0) {
        puVar6 = &DAT_00115a58;
      }
      FUN_000e6f30(&local_38,&DAT_000fff88,puVar6);
      uVar5 = puVar7[1];
      if (uVar8 < uVar5) {
        FUN_000e6f30(&local_38,"%p is located %zd bytes to the left",uVar8,uVar5 - uVar8);
      }
      else {
        uVar3 = puVar7[2] + uVar5;
        if (uVar3 < uVar10 + uVar8) {
          if (uVar8 < uVar3) {
            uVar8 = uVar3;
          }
          FUN_000e6f30(&local_38,"%p is located %zd bytes to the right",uVar8,uVar8 - uVar3);
        }
        else {
          FUN_000e6f30(&local_38,"%p is located %zd bytes inside",uVar8,uVar8 - uVar5);
        }
      }
      uVar4 = FUN_00040cc4(puVar7[4]);
      FUN_000e6f30(&local_38," of global variable \'%s\' defined in \'",uVar4);
      FUN_00040d50(&local_38,puVar7 + 1);
      FUN_000e6f30(&local_38,"\' (0x%zx) of size %zu\n",puVar7[1],puVar7[2]);
      if (iVar2 == 0) {
        puVar6 = &DAT_00115a58;
      }
      else {
        puVar6 = &DAT_00100060;
      }
      FUN_000e6f30(&local_38,&DAT_000fff88,puVar6);
      FUN_00040ce8(&local_38,puVar7 + 1);
      FUN_000e6ef0(&DAT_000fff88,local_38);
      FUN_000e5414(local_38,local_34);
      if (((param_2 != 0) &&
          (iVar2 = FUN_000e2b5c(param_2,"initialization-order-fiasco"), iVar2 == 0)) &&
         (param_1[iVar9 + 0x21] != 0)) {
        FUN_000e6ef0("  registered at:\n");
        FUN_000e79b0(&local_38,param_1[iVar9 + 0x21]);
        FUN_000e8534(&local_38);
      }
      iVar9 = iVar9 + 1;
      puVar7 = puVar7 + 8;
    } while (iVar9 < (int)(uint)(byte)param_1[0x26]);
  }
  return;
}
