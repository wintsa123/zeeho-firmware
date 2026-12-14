// 功能：实现 xmlParserGetDirectory：查询、读取或获取所需数据；调用 xmlRegisterDefaultInputCallbacks、strncpy、strlen、getcwd，操作全局量 DAT_000d6e1c、LAB_0004911a，根据条件分支处理，包含循环遍历。
// 名称：xmlParserGetDirectory
// 地址：0x49100
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlParserGetDirectory(char *param_1)

{
  undefined4 uVar1;
  size_t sVar2;
  char *pcVar3;
  char acStack_410 [1023];
  undefined1 local_11;

  if (DAT_000d6e1c == 0) {
    xmlRegisterDefaultInputCallbacks();
  }
  if (param_1 == (char *)0x0) {
LAB_0004911a:
    uVar1 = 0;
  }
  else {
    strncpy(acStack_410,param_1,0x3ff);
    local_11 = 0;
    sVar2 = strlen(acStack_410);
    for (pcVar3 = acStack_410 + sVar2; acStack_410 < pcVar3; pcVar3 = pcVar3 + -1) {
      if (*pcVar3 == '/') goto LAB_00049164;
    }
    if (*pcVar3 == '/') {
      if (pcVar3 == acStack_410) {
        acStack_410[1] = 0;
      }
      else {
LAB_00049164:
        *pcVar3 = '\0';
      }
    }
    else {
      pcVar3 = getcwd(acStack_410,0x400);
      if (pcVar3 == (char *)0x0) goto LAB_0004911a;
      local_11 = 0;
    }
    uVar1 = (*xmlMemStrdup)(acStack_410);
  }
  return uVar1;
}
