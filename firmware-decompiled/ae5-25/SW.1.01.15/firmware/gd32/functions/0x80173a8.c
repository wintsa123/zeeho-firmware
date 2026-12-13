// 功能：功能未能确认；可见将 2 写入 param_2 偏移 1 处的操作。
// 名称：FUN_080173a8
// 地址：0x80173a8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080173a8(int *param_1,int *param_2)

{
  byte bVar1;
  char local_11 [5];

  local_11[0] = '1';
  if ((short)param_1[1] == 3) {
    bVar1 = *(byte *)(*param_1 + 1);
    if (bVar1 < 4) {
      FUN_0801444c(bVar1,*(undefined1 *)(*param_1 + 2),local_11);
      if (local_11[0] == '\0') {
        *(undefined2 *)(param_2 + 1) = 2;
        *(undefined1 *)(*param_2 + 1) = *(undefined1 *)(*param_1 + 1);
      }
      else if ((0x1f < (byte)(local_11[0] - 0x12)) ||
              ((0x80010001U >> (uint)(byte)(local_11[0] - 0x12) & 1) == 0)) {
        local_11[0] = '1';
      }
    }
    else {
      local_11[0] = '\x12';
    }
  }
  else {
    local_11[0] = '\x13';
  }
  FUN_08015578(local_11[0]);
  return;
}
