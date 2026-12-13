// 功能：功能未能确认；可见对 software_udf、lookup_mnt 的调用。
// 名称：follow_down
// 地址：0xc0498970
// 组件：Linux
// 反编译器：Ghidra 12.2

int follow_down(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  uint uVar4;
  uint *puVar5;

  puVar5 = (uint *)param_1[1];
  uVar4 = *puVar5;
  while( true ) {
    if ((uVar4 & 0x70000) == 0) {
      return 0;
    }
    if ((int)(uVar4 << 0xd) < 0) {
      if ((puVar5[0x16] == 0) || (pcVar3 = *(code **)(puVar5[0x16] + 0x2c), pcVar3 == (code *)0x0))
      {
                    /* WARNING: Does not return */
        pcVar3 = (code *)software_udf(2,0xc04989d6);
        (*pcVar3)();
      }
      iVar1 = (*pcVar3)(puVar5,0);
      if (iVar1 < 0) {
        if (iVar1 == -0x15) {
          return 0;
        }
        return iVar1;
      }
    }
    if (-1 < (int)(uVar4 << 0xf)) {
      return 0;
    }
    puVar2 = (undefined4 *)lookup_mnt(param_1);
    if (puVar2 == (undefined4 *)0x0) break;
    dput(param_1[1]);
    mntput(*param_1);
    *param_1 = puVar2;
    puVar5 = (uint *)*puVar2;
    if (puVar5 != (uint *)0x0) {
      lockref_get(puVar5 + 0x15);
    }
    param_1[1] = puVar5;
    uVar4 = *puVar5;
  }
  return 0;
}
