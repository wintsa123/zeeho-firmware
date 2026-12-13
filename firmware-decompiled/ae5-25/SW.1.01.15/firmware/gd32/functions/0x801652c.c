// 功能：功能未能确认；读取诊断状态并在记录表中匹配偏移 0xc 的字段，依据终止标记返回查找结果。调用方含 0x8016ea8。
// 名称：FUN_0801652c
// 地址：0x801652c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0801652c(int *param_1)

{
  bool bVar1;
  int iVar2;
  char local_9;

  iVar2 = FUN_080157c0(&local_9);
  if (iVar2 == 0) {
    iVar2 = *param_1;
    if (*(char *)(iVar2 + 0x1c) == '\0') {
      if (*(char *)(iVar2 + 0xc) != local_9) {
        do {
          param_1 = param_1 + 1;
          iVar2 = *param_1;
          if (*(char *)(iVar2 + 0xc) == local_9) break;
        } while (*(char *)(iVar2 + 0x1c) == '\0');
      }
      bVar1 = *(char *)(iVar2 + 0x1c) == '\0';
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
