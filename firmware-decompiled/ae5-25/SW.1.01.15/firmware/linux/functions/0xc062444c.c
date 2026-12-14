// 功能：为网络设备分配唯一名称：解析名称模板中的 %d，统计命名空间内已用名称并用位图找空位，检查重复后生成名称写入 buf；名称非法/耗尽返回负错误码。
// 名称：__dev_alloc_name
// 地址：0xc062444c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __dev_alloc_name(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  uint auStack_24 [2];

  auStack_24[0] = 0;
  iVar1 = strnchr(param_2,0xf,0x25);
  if (iVar1 != 0) {
    if ((*(char *)(iVar1 + 1) != 'd') ||
       (pcVar2 = strchr((char *)(iVar1 + 2),0x25), pcVar2 != (char *)0x0)) {
      return 0xffffffea;
    }
    iVar1 = get_zeroed_page(0x2080020);
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
    for (piVar4 = *(int **)(param_1 + 0xa0); (int *)(param_1 + 0xa0) != piVar4;
        piVar4 = (int *)*piVar4) {
      iVar3 = sscanf((char *)(piVar4 + -0xd),param_2,auStack_24);
      if ((iVar3 != 0) && (auStack_24[0] < 0x8000)) {
        snprintf(param_3,0x10,param_2);
        iVar3 = strncmp(param_3,(char *)(piVar4 + -0xd),0x10);
        if (iVar3 == 0) {
          _set_bit(auStack_24[0],iVar1);
        }
      }
    }
    auStack_24[0] = _find_first_zero_bit_le(iVar1,0x8000);
    free_pages(iVar1,0);
  }
  if (param_2 != param_3) {
    snprintf(param_3,0x10,param_2,auStack_24[0]);
  }
  iVar1 = __dev_get_by_name(param_1,param_3);
  if (iVar1 != 0) {
    auStack_24[0] = 0xffffffe9;
  }
  return auStack_24[0];
}
