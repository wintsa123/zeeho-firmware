// 功能：功能未能确认；根据请求描述和数据内容生成状态码，部分返回分支的含义待核。
// 名称：FUN_08017954
// 地址：0x8017954
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08017954(char *param_1,int *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;

  if (*param_1 == '\0') {
    bVar1 = *(byte *)(*param_2 + 1);
  }
  else {
    if (*param_1 != '\x01') {
      bVar1 = 0;
      goto LAB_08017972;
    }
    bVar1 = *(byte *)*param_2;
  }
  if ((bVar1 & 0xc0) != 0) {
    return false;
  }
LAB_08017972:
  bVar3 = bVar1 & 0x30;
  if (bVar3 == 0x20) {
    return (bool)3;
  }
  if (bVar3 < 0x21) {
    if (bVar3 == 0) {
      return bVar1 < 8;
    }
    if (bVar3 == 0x10) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
    return (bool)uVar2;
  }
  if (bVar3 != 0x30) {
    return false;
  }
  if ((bVar1 & 0xf) < 3) {
    uVar2 = 4;
  }
  else {
    uVar2 = 0;
  }
  return (bool)uVar2;
}
