// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_0019c09c，使用字符串 "BCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrst…"，并访问全局量 LAB_001a21be，根据条件分支处理。
// 名称：FUN_001a2160
// 地址：0x1a2160
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a2160(char *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  undefined1 uVar2;
  size_t sVar3;
  undefined1 *puVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  undefined1 *puVar12;
  char *pcVar13;

  *param_2 = 0;
  *param_3 = 0;
  sVar3 = strlen(param_1);
  if (sVar3 == 0) {
    return 0x3d;
  }
  if ((sVar3 & 3) != 0) {
    return 0x3d;
  }
  cVar1 = *param_1;
  uVar6 = 0;
  pcVar11 = param_1;
  if (cVar1 == '\0' || cVar1 == '=') {
    if (cVar1 != '=') {
      return 0x3d;
    }
    uVar6 = 1;
    uVar10 = 0;
  }
  else {
    while( true ) {
      pcVar11 = pcVar11 + 1;
      cVar1 = *pcVar11;
      uVar10 = uVar6 + 1;
      if (cVar1 == '=' || cVar1 == '\0') break;
      uVar6 = uVar10;
    }
    iVar9 = 0;
    if (cVar1 != '=') goto LAB_001a21be;
    uVar6 = uVar6 + 2;
  }
  if (param_1[uVar6] == '=') {
    iVar9 = 2;
    uVar10 = uVar10 + 2;
  }
  else {
    iVar9 = 1;
    uVar10 = uVar6;
  }
LAB_001a21be:
  if (uVar10 != sVar3) {
    return 0x3d;
  }
  uVar10 = uVar10 >> 2;
  iVar9 = uVar10 * 3 - iVar9;
  puVar4 = (undefined1 *)(*DAT_003624dc)(iVar9 + 1);
  if (puVar4 == (undefined1 *)0x0) {
    return 0x1b;
  }
  puVar12 = puVar4;
  if (uVar10 != 0) {
    param_1 = param_1 + 3;
    pcVar11 = param_1 + uVar10 * 4;
    do {
      uVar6 = 0;
      pcVar13 = param_1 + -4;
      uVar10 = 0;
      do {
        pcVar13 = pcVar13 + 1;
        cVar1 = *pcVar13;
        if (cVar1 == '=') {
          uVar10 = uVar10 << 6;
          uVar6 = uVar6 + 1;
        }
        else {
          if (cVar1 == 'A') {
            iVar7 = 0;
          }
          else {
            cVar8 = 'B';
            pcVar5 = "BCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
            iVar7 = 1;
            do {
              if (cVar1 == cVar8) goto LAB_001a2220;
              pcVar5 = pcVar5 + 1;
              cVar8 = *pcVar5;
              iVar7 = iVar7 + 1;
            } while (cVar8 != '\0');
            if (cVar1 != '\0') goto LAB_001a2292;
          }
LAB_001a2220:
          uVar10 = iVar7 + uVar10 * 0x40;
        }
      } while (param_1 != pcVar13);
      if (uVar6 == 0) {
        uVar2 = FUN_0019c09c(uVar10 & 0xff);
        puVar12[2] = uVar2;
LAB_001a2284:
        uVar2 = FUN_0019c09c((uVar10 & 0xffff) >> 8);
        puVar12[1] = uVar2;
      }
      else if (uVar6 < 2) goto LAB_001a2284;
      uVar2 = FUN_0019c09c((uVar10 & 0xffffff) >> 0x10);
      *puVar12 = uVar2;
      if (3 - uVar6 == 0) {
LAB_001a2292:
        (*DAT_003624e0)(puVar4);
        return 0x3d;
      }
      param_1 = param_1 + 4;
      puVar12 = puVar12 + (3 - uVar6);
    } while (param_1 != pcVar11);
  }
  *puVar12 = 0;
  *param_2 = puVar4;
  *param_3 = iVar9;
  return 0;
}
