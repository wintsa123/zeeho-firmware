// 功能：功能未能确认；函数体调用了 FUN_000ec004、FUN_000ec1bc。
// 名称：FUN_00040ce8
// 地址：0x40ce8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00040ce8(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar4 = (char *)*param_2;
  if (pcVar4 < pcVar4 + param_2[1] + -1) {
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      if (cVar1 < '\x01') {
        return;
      }
    } while (pcVar3 < pcVar4 + param_2[1] + -1);
  }
  if (pcVar4[param_2[1] + -1] != '\0') {
    return;
  }
  pcVar3 = (char *)param_2[3];
  if ((*pcVar3 == '_') && (pcVar3[1] == 'Z')) {
    uVar2 = FUN_000ec004();
    pcVar3 = (char *)FUN_000ec1bc(uVar2,pcVar3);
    pcVar4 = (char *)*param_2;
  }
  FUN_000e6f30(param_1,"  \'%s\' is ascii string \'%s\'\n",pcVar3,pcVar4);
  return;
}
