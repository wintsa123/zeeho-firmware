// 功能：实现 bytearrayToDouble：处理相关业务逻辑；调用 QLocaleData::bytearrayToDouble、qstrcmp、qstrtod，使用字符串 "nan"，并访问全局量 DAT_415e4ff0，根据条件分支处理。
// 名称：bytearrayToDouble
// 地址：0x414fd84a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocaleData::bytearrayToDouble(char const*, bool*, bool*) */

undefined4 QLocaleData::bytearrayToDouble(char *param_1,bool *param_2,bool *param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_18;
  bool *local_14;

  if (param_2 != (bool *)0x0) {
    *param_2 = true;
  }
  if (param_3 != (bool *)0x0) {
    *param_3 = false;
  }
  if (*param_1 == '\0') {
    if (param_2 == (bool *)0x0) {
      return 0;
    }
    *param_2 = false;
    return 0;
  }
  uStack_18 = param_1;
  local_14 = param_2;
  iVar1 = qstrcmp(param_1,"nan");
  if (iVar1 == 0) {
    puVar3 = &DAT_415e4ff0;
  }
  else {
    iVar1 = qstrcmp(param_1,"+inf");
    if ((iVar1 != 0) && (iVar1 = qstrcmp(param_1,"inf"), iVar1 != 0)) {
      iVar1 = qstrcmp(param_1,"-inf");
      if (iVar1 == 0) {
        return 0;
      }
      uVar4 = qstrtod(param_1,&local_14,(bool *)((int)&uStack_18 + 3));
      if (uStack_18._3_1_ == '\0') {
        if (param_2 != (bool *)0x0) {
          *param_2 = false;
        }
        if (param_3 == (bool *)0x0) {
          return 0;
        }
        bVar2 = false;
        if (*local_14 != false) {
          bVar2 = true;
        }
      }
      else {
        if (*local_14 == false) {
          if (param_2 != (bool *)0x0) {
            *param_2 = true;
          }
          if (param_3 == (bool *)0x0) {
            return uVar4;
          }
          *param_3 = false;
          return uVar4;
        }
        if (param_2 != (bool *)0x0) {
          *param_2 = false;
        }
        if (param_3 == (bool *)0x0) {
          return 0;
        }
        bVar2 = false;
      }
      *param_3 = bVar2;
      return 0;
    }
    puVar3 = &DAT_415e4ff8;
  }
  return (int)*puVar3;
}
