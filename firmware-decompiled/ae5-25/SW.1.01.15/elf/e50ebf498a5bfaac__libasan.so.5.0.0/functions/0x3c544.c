// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d39f0、FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00189984，根据条件分支处理。
// 名称：FUN_0003c544
// 地址：0x3c544
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003c544(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 *local_38;
  uint local_34;
  uint local_30;
  undefined4 uStack_2c;

  FUN_000d39f0(param_1,(1 << (*(uint *)(param_1 + 0x2c) - 5 & 0xff)) +
                       (0xb << (*(uint *)(param_1 + 0x2c) & 0xff)) + 0x1000,0);
  if (1 < DAT_00189984) {
    local_34 = 0;
    local_30 = 0;
    local_38 = (undefined1 *)0x0;
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_0003c694:
      FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
      FUN_000ed68c();
    }
    uVar5 = DAT_00187970 + 0x225 & -DAT_00187970;
    puVar1 = (undefined1 *)FUN_000e538c(uVar5,"InternalMmapVector",0);
    FUN_000e29fc(puVar1,local_38,local_30);
    FUN_000e5414(local_38,local_34);
    local_38 = puVar1;
    local_34 = uVar5;
    if (local_30 < 0x226) {
      if (uVar5 < 0x226) {
        if (DAT_00187970 == 0) {
          DAT_00187970 = FUN_000e44b8();
        }
        if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_0003c694;
        uVar5 = DAT_00187970 + 0x225 & -DAT_00187970;
        puVar1 = (undefined1 *)FUN_000e538c(uVar5,"InternalMmapVector");
        FUN_000e29fc(puVar1,local_38,local_30);
        FUN_000e5414(local_38,local_34);
        local_38 = puVar1;
        local_34 = uVar5;
      }
      FUN_000e2a6c(local_38 + local_30,0,0x226 - local_30);
    }
    puVar4 = (undefined4 *)(param_1 + -4);
    local_30 = 0x226;
    uStack_2c = 0;
    *local_38 = 0;
    iVar2 = 0;
    do {
      puVar4 = puVar4 + 1;
      iVar3 = iVar2 + 1;
      FUN_000e6f30(&local_38,&UNK_001016f0,iVar2,*puVar4,
                   1 << ((*(int *)(param_1 + 0x2c) + -6) - iVar2 & 0xffU));
      iVar2 = iVar3;
    } while (iVar3 != 0xb);
    FUN_000e6f10("T%d: FakeStack destroyed: %s\n",param_2,local_38);
    FUN_000e5414(local_38,local_34);
  }
  iVar2 = (1 << (*(uint *)(param_1 + 0x2c) - 5 & 0xff)) +
          (0xb << (*(uint *)(param_1 + 0x2c) & 0xff)) + 0x1000;
  FUN_000d3fac(param_1,iVar2);
  FUN_000e5414(param_1,iVar2);
  return;
}
