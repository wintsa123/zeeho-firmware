// 功能：实现 xmlParseMarkupDecl：解析输入并执行相应处理流程；调用 FUN_00037af0、xmlParseElementDecl、xmlParseEntityDecl、xmlParseComment、xmlParseAttributeListDecl，操作全局量 LAB_00041be0、LAB_00041bd4，根据条件分支处理，读写参数对象字段。
// 名称：xmlParseMarkupDecl
// 地址：0x41b98
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseMarkupDecl(int param_1)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x124) == 0) {
    pcVar3 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
    if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - (int)pcVar3 < 0xfa) {
      FUN_00037af0();
      goto LAB_00041be0;
    }
    cVar1 = *pcVar3;
  }
  else {
LAB_00041be0:
    pcVar3 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
    cVar1 = *pcVar3;
  }
  if (cVar1 == '<') {
    if (pcVar3[1] == '!') {
      bVar2 = pcVar3[2];
      if (bVar2 == 0x45) {
        if (pcVar3[3] == 'L') {
          xmlParseElementDecl(param_1);
        }
        else if (pcVar3[3] == 'N') {
          xmlParseEntityDecl(param_1);
        }
      }
      else if (bVar2 < 0x46) {
        if (bVar2 == 0x2d) {
          xmlParseComment(param_1);
        }
        else if (bVar2 == 0x41) {
          xmlParseAttributeListDecl(param_1);
        }
      }
      else if (bVar2 == 0x4e) {
        xmlParseNotationDecl(param_1);
      }
    }
    else if (pcVar3[1] == '?') {
      xmlParsePI(param_1);
    }
  }
  if (*(int *)(param_1 + 0xac) == -1) {
    return;
  }
  if (*(int *)(param_1 + 0x60) == 0) {
    iVar4 = *(int *)(param_1 + 0x28);
    if (iVar4 == 1) {
      if ((**(char **)(*(int *)(param_1 + 0x24) + 0x10) != '%') ||
         (FUN_000414f0(param_1), *(int *)(param_1 + 0x60) != 0)) goto LAB_00041bd4;
      iVar4 = *(int *)(param_1 + 0x28);
    }
    if ((((1 < iVar4) && (pcVar3 = *(char **)(*(int *)(param_1 + 0x24) + 0x10), *pcVar3 == '<')) &&
        (pcVar3[1] == '!')) && (pcVar3[2] == '[')) {
      FUN_00041674(param_1);
    }
  }
LAB_00041bd4:
  *(undefined4 *)(param_1 + 0xac) = 3;
  return;
}
