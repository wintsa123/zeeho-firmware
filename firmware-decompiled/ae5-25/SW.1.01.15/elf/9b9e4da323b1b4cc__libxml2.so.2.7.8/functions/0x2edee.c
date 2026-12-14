// 功能：实现 xmlDetectCharEncoding：处理相关业务逻辑；操作全局量 LAB_0002ee9e、LAB_0002ee88，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlDetectCharEncoding
// 地址：0x2edee
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlDetectCharEncoding(char *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  bool bVar3;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (param_2 < 4) {
    if (param_2 != 3) {
      if (param_2 != 2) {
        return 0;
      }
      goto LAB_0002ee9e;
    }
LAB_0002ee88:
    if ((*param_1 != -0x11) || (param_1[1] != -0x45)) goto LAB_0002ee9e;
    bVar3 = param_1[2] == -0x41;
LAB_0002ee68:
    if (bVar3) {
      return 1;
    }
  }
  else {
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      if (param_1[1] == '\0') {
        if (param_1[2] == '\0') {
          if (param_1[3] == '<') {
            return 5;
          }
        }
        else if ((param_1[2] == '<') && (param_1[3] == '\0')) {
          return 7;
        }
      }
      else if ((param_1[1] == '<') && (param_1[2] == '\0')) {
        if (param_1[3] == '\0') {
          return 8;
        }
        if (param_1[3] == '?') {
          return 3;
        }
      }
      goto LAB_0002ee9e;
    }
    if (cVar1 != '<') {
      if (cVar1 == 'L') {
        if (((param_1[1] == 'o') && (param_1[2] == -0x59)) && (param_1[3] == -0x6c)) {
          return 6;
        }
        goto LAB_0002ee9e;
      }
      goto LAB_0002ee88;
    }
    cVar1 = param_1[1];
    if (cVar1 == '\0') {
      if ((param_1[2] == '\0') && (param_1[3] == '\0')) {
        return 4;
      }
    }
    else {
      if (cVar1 == '?') {
        if (param_1[2] != 'x') goto LAB_0002ee9e;
        bVar3 = param_1[3] == 'm';
        goto LAB_0002ee68;
      }
      if (cVar1 != '\0') goto LAB_0002ee9e;
    }
    if ((param_1[2] == '?') && (param_1[3] == '\0')) {
      return 2;
    }
  }
LAB_0002ee9e:
  if (*param_1 == -2) {
    if (param_1[1] == -1) {
      uVar2 = 3;
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
  if (*param_1 != -1) {
    return 0;
  }
  if (param_1[1] == -2) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
