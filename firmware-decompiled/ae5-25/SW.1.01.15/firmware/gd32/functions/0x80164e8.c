// 功能：功能未能确认；取得当前会话编号后检索允许列表，遇到匹配状态或结束标志时返回判定。调用方含 0x8016ea8。
// 名称：FUN_080164e8
// 地址：0x80164e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_080164e8(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char local_9;

  iVar2 = FUN_080157f8(&local_9);
  if (iVar2 == 0) {
    pcVar3 = (char *)*param_1;
    if (pcVar3[6] == '\0') {
      if (*pcVar3 != local_9) {
        do {
          param_1 = param_1 + 1;
          pcVar3 = (char *)*param_1;
          if (*pcVar3 == local_9) break;
        } while (pcVar3[6] == '\0');
      }
      bVar1 = pcVar3[6] == '\0';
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
