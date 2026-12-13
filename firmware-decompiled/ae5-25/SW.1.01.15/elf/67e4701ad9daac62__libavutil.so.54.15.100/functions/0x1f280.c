// 功能：功能未能确认；可见对 av_expr_free、av_mallocz 的调用。
// 名称：FUN_0001f280
// 地址：0x1f280
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int FUN_0001f280(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 *local_30;
  undefined4 local_2c [2];

  iVar4 = FUN_0001f0e8(&local_30);
  if (iVar4 < 0) {
    return iVar4;
  }
  pcVar5 = *(char **)(param_2 + 8);
  if (*pcVar5 == '/' || *pcVar5 == '*') {
    do {
      puVar2 = local_30;
      *(char **)(param_2 + 8) = pcVar5 + 1;
      cVar1 = *pcVar5;
      iVar4 = FUN_0001f0e8(local_2c,param_2);
      uVar3 = local_2c[0];
      if (iVar4 < 0) {
        av_expr_free(puVar2);
        return iVar4;
      }
      if (cVar1 == '*') {
        uVar6 = 0x13;
      }
      else {
        uVar6 = 0x14;
      }
      local_30 = (undefined4 *)av_mallocz(0x28);
      if (local_30 == (undefined4 *)0x0) {
        av_expr_free(puVar2);
        av_expr_free(local_2c[0]);
        return -0xc;
      }
      pcVar5 = *(char **)(param_2 + 8);
      local_30[5] = puVar2;
      local_30[2] = 0;
      local_30[3] = 0x3ff00000;
      *local_30 = uVar6;
      local_30[6] = uVar3;
    } while (*pcVar5 == '/' || *pcVar5 == '*');
  }
  *param_1 = (int)local_30;
  return 0;
}
