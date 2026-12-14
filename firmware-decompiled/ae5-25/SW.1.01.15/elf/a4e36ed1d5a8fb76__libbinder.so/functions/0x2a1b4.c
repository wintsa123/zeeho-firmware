// 功能：实现 printTypeCode：输出日志或调试信息；调用 FUN_0002a15c、printf，使用字符串 "0123456789abcdef"，并访问全局量 LAB_0002a1f6，根据条件分支处理。
// 名称：printTypeCode
// 地址：0x2a1b4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void printTypeCode(uint param_1,code *param_2,undefined4 param_3)

{
  bool bVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  uint local_44;
  char local_40 [10];
  undefined1 local_36 [26];

  uVar7 = (param_1 & 0xffffff) >> 0x10;
  local_44 = param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
             param_1 >> 0x18;
  iVar5 = 0;
  puVar8 = &local_44;
  bVar9 = true;
  do {
    iVar5 = iVar5 + 1;
    bVar1 = bVar9;
    if ((char)*puVar8 != '\0') {
      bVar9 = true;
      bVar1 = false;
    }
    if (!bVar9) goto LAB_0002a1f6;
    puVar8 = (uint *)((int)puVar8 + 1);
    bVar9 = bVar1;
  } while (iVar5 != 3);
  if ((bVar1) || ((param_1 >> 0x18 == 0x30 && (uVar7 == 0x78)))) {
LAB_0002a1f6:
    local_40[0] = '0';
    local_40[1] = 'x';
    pcVar2 = local_40 + 2;
    uVar7 = 0x1c;
    do {
      *pcVar2 = "0123456789abcdef"[param_1 >> (uVar7 & 0xff) & 0xf];
      bVar9 = uVar7 != 0;
      pcVar2 = pcVar2 + 1;
      uVar7 = uVar7 - 4;
    } while (bVar9);
    local_36[0] = 0;
    puVar6 = local_36;
  }
  else {
    local_40[0] = 0x27;
    uVar3 = FUN_0002a15c(param_1 >> 0x18,local_40 + 1);
    uVar3 = FUN_0002a15c(uVar7,uVar3);
    uVar3 = FUN_0002a15c((param_1 & 0xffff) >> 8,uVar3);
    puVar4 = (undefined1 *)FUN_0002a15c(param_1 & 0xff,uVar3);
    puVar6 = puVar4 + 1;
    *puVar4 = 0x27;
    puVar4[1] = 0;
  }
  *puVar6 = 0;
  if (param_2 == (code *)0x0) {
    printf("%s",local_40);
  }
  else {
    (*param_2)(param_3);
  }
  return;
}
