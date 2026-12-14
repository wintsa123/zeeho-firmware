// 功能：统计配置内各接口组的 OS 兼容 ID 数量：遍历接口组及其兼容 ID 数组，对非空且首字段非零的条目计数。
// 名称：count_ext_compat
// 地址：0xc05cf4e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int count_ext_compat(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;

  if (*(byte *)(param_1 + 0x30) == 0) {
    return 0;
  }
  piVar7 = (int *)(param_1 + 0x30);
  iVar2 = 0;
  uVar6 = 0;
  do {
    piVar7 = piVar7 + 1;
    iVar3 = *(int *)(*piVar7 + 0x20);
    if (iVar3 != 0) {
      iVar4 = *(int *)(*piVar7 + 0x1c);
      piVar5 = (int *)(iVar4 + 4);
      do {
        if (((piVar5[-1] == uVar6) && ((int *)*piVar5 != (int *)0x0)) && (*(int *)*piVar5 != 0)) {
          iVar2 = iVar2 + 1;
        }
        piVar5 = piVar5 + 2;
      } while (piVar5 != (int *)(iVar4 + iVar3 * 8 + 4));
    }
    uVar6 = uVar6 + 1;
  } while (*(byte *)(param_1 + 0x30) != uVar6);
  if (0xff < iVar2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05cf532);
    (*pcVar1)();
  }
  return iVar2;
}
