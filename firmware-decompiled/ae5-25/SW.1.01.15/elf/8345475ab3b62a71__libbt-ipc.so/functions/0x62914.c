// 功能：功能未能确认；可见对 de_get_header_size、de_get_data_size 的调用。
// 名称：de_state_size
// 地址：0x62914
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

char de_state_size(byte param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  byte local_11 [5];

  if (*param_2 == '\0') {
    if (*(int *)(param_2 + 4) != 0) {
      iVar3 = *(int *)(param_2 + 4) + -1;
      *(int *)(param_2 + 4) = iVar3;
      *(uint *)(param_2 + 8) = (uint)param_1 | *(int *)(param_2 + 8) << 8;
      if (iVar3 != 0) {
        return '\0';
      }
    }
    cVar1 = '\x01';
  }
  else {
    local_11[0] = param_1;
    iVar3 = de_get_header_size(local_11);
    cVar1 = '\0';
    *(int *)(param_2 + 4) = iVar3 + -1;
    param_2[8] = '\0';
    param_2[9] = '\0';
    param_2[10] = '\0';
    param_2[0xb] = '\0';
    param_2[0xc] = '\0';
    param_2[0xd] = '\0';
    param_2[0xe] = '\0';
    param_2[0xf] = '\0';
    if (iVar3 + -1 == 0) {
      uVar2 = de_get_data_size(local_11);
      *(undefined4 *)(param_2 + 8) = uVar2;
      return '\x01';
    }
  }
  *param_2 = cVar1;
  return cVar1;
}
