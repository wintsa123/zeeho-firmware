// 功能：实现 validate_base64：检查条件或比较数据并返回判断结果；调用 is_base64、__stack_chk_fail，操作全局量 LAB_00291bc2，根据条件分支处理，包含循环遍历。
// 名称：validate_base64
// 地址：0x291b88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void validate_base64(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;

  iVar1 = __stack_chk_guard;
  pcVar3 = param_1;
  pcVar5 = param_1;
  while (pcVar4 = pcVar3, *pcVar3 != '\0') {
    while( true ) {
      pcVar3 = pcVar4 + 1;
      iVar2 = is_base64();
      if (iVar2 == 0) break;
      *pcVar5 = *pcVar4;
      if (*pcVar4 == '\0') goto LAB_00291bc2;
      pcVar5 = pcVar5 + 1;
      pcVar4 = pcVar3;
      if (*pcVar3 == '\0') goto LAB_00291bc2;
    }
  }
LAB_00291bc2:
  *pcVar5 = '\0';
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((int)pcVar5 - (int)param_1);
  }
  return;
}
