// 功能：实现 strnlen：处理相关业务逻辑；调用 CARRY4，操作全局量 LAB_41dca2ce，根据条件分支处理，包含循环遍历。
// 名称：strnlen
// 地址：0x41dca25c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t strnlen(char *__string,size_t __maxlen)

{
  size_t sVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  if (__maxlen == 0) {
    return 0;
  }
  piVar2 = (int *)(__string + __maxlen);
  if (CARRY4((uint)__string,__maxlen)) {
    piVar2 = (int *)0xffffffff;
  }
  piVar3 = (int *)__string;
  if (((uint)__string & 3) == 0) {
    piVar4 = (int *)__string;
  }
  else {
    do {
      piVar4 = (int *)((int)piVar3 + 1);
      if ((char)*piVar3 == '\0') {
        if (piVar3 < piVar2) {
          sVar1 = (int)piVar3 - (int)__string;
        }
        else {
          sVar1 = (int)piVar2 - (int)__string;
        }
        return sVar1;
      }
      piVar3 = piVar4;
    } while (((uint)piVar4 & 3) != 0);
  }
  if (piVar4 < piVar2) {
    do {
      piVar3 = piVar4 + 1;
      if ((*piVar4 + 0xfefefeffU & 0x80808080) != 0) {
        if ((char)*piVar4 == '\0') {
LAB_41dca2ce:
          if (piVar4 <= piVar2) {
            piVar2 = piVar4;
          }
          return (int)piVar2 - (int)__string;
        }
        if (*(char *)((int)piVar4 + 1) == '\0') {
          if ((int *)((int)piVar4 + 1) <= piVar2) {
            piVar2 = (int *)((int)piVar4 + 1);
          }
          break;
        }
        if (*(char *)((int)piVar4 + 2) == '\0') {
          if ((int *)((int)piVar4 + 2) <= piVar2) {
            piVar2 = (int *)((int)piVar4 + 2);
          }
          break;
        }
        if (*(char *)((int)piVar4 + 3) == '\0') {
          piVar4 = (int *)((int)piVar4 + 3);
          goto LAB_41dca2ce;
        }
      }
      piVar4 = piVar3;
    } while (piVar3 < piVar2);
  }
  else if (piVar4 <= piVar2) {
    piVar2 = piVar4;
  }
  return (int)piVar2 - (int)__string;
}
