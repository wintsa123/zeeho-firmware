// 功能：逐个尝试首字符匹配并比较后续字节，返回首次匹配子串的位置或空指针。
// 名称：FUN_0804ad80
// 地址：0x804ad80
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

char * FUN_0804ad80(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;

  if (*param_2 != '\0') {
    for (; *param_1 != '\0'; param_1 = param_1 + 1) {
      if (*param_2 == *param_1) {
        pcVar1 = param_2;
        pcVar2 = param_1;
        do {
          pcVar1 = pcVar1 + 1;
          if (*pcVar1 == '\0') {
            return param_1;
          }
          pcVar2 = pcVar2 + 1;
        } while (*pcVar2 == *pcVar1);
      }
    }
    param_1 = (char *)0x0;
  }
  return param_1;
}
