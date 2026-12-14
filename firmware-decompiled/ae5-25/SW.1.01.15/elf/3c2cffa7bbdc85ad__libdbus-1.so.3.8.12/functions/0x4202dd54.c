// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4202dd7c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4202dd54
// 地址：0x4202dd54
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202dd54(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;

  pcVar3 = (char *)*param_1;
  pcVar5 = pcVar3;
  if (pcVar3 == pcVar3 + param_1[1]) {
    cVar1 = *param_2;
  }
  else {
    do {
      pcVar2 = param_2;
      cVar1 = '\0';
      if (*pcVar2 == '\0') goto LAB_4202dd7c;
      pcVar4 = pcVar5 + 1;
      if (*pcVar5 != *pcVar2) {
        return false;
      }
      param_2 = pcVar2 + 1;
      pcVar5 = pcVar4;
    } while (pcVar3 + param_1[1] != pcVar4);
    cVar1 = pcVar2[1];
  }
LAB_4202dd7c:
  return cVar1 == '\0';
}
