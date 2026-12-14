// 功能：实现 utf8casestr：处理相关业务逻辑；调用 utf8codepoint、utf8lwrcodepoint，操作全局量 LAB_0014329c，根据条件分支处理，包含循环遍历。
// 名称：utf8casestr
// 地址：0x143228
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 utf8casestr(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_30;
  int local_2c [2];

  if (*param_2 != '\0') {
    while( true ) {
      local_30 = 0;
      local_2c[0] = 0;
      uVar1 = utf8codepoint(param_1,&local_30);
      uVar2 = utf8codepoint(param_2,local_2c);
      if (local_30 == 0) break;
      if (local_2c[0] == 0) {
        return param_1;
      }
      uVar3 = uVar1;
      while( true ) {
        local_30 = utf8lwrcodepoint();
        local_2c[0] = utf8lwrcodepoint(local_2c[0]);
        if (local_30 != local_2c[0]) break;
        uVar3 = utf8codepoint(uVar3,&local_30);
        uVar2 = utf8codepoint(uVar2,local_2c);
        if (local_30 == 0) goto LAB_0014329c;
        if (local_2c[0] == 0) {
          return param_1;
        }
      }
      if (local_2c[0] == 0) {
        return param_1;
      }
      if (local_30 == 0) {
        return 0;
      }
      param_1 = uVar1;
    }
LAB_0014329c:
    if (local_2c[0] != 0) {
      param_1 = 0;
    }
  }
  return param_1;
}
