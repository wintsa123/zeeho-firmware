// 功能：在 HFP 响应串中查找子串位置（返回 1 起始位置，找不到返回 0）。
// 名称：hfp_get_indicator_pos
// 地址：0x680a8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint hfp_get_indicator_pos(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t __n;
  int iVar2;
  uint uVar3;

  sVar1 = strlen(param_1);
  __n = strlen(param_2);
  if ((__n < sVar1) && (sVar1 != __n)) {
    uVar3 = 0;
    do {
      iVar2 = memcmp(param_1 + uVar3,param_2,__n);
      if (iVar2 == 0) {
        return uVar3 + 1 & 0xff;
      }
      uVar3 = uVar3 + 1 & 0xffff;
    } while (uVar3 < sVar1 - __n);
  }
  return 0;
}
