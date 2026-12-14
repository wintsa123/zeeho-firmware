// 功能：实现 fromLatin1_helper：处理相关业务逻辑；调用 QString::fromLatin1_helper、FUN_415125b4、strlen、qBadAlloc、FUN_4150cf8a，操作全局量 LAB_4150e1bc，根据条件分支处理，读写参数对象字段。
// 名称：fromLatin1_helper
// 地址：0x4150e1a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::fromLatin1_helper(char const*, int) */

undefined1 * QString::fromLatin1_helper(char *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;

  if (param_1 == (char *)0x0) {
    puVar1 = QArrayData::shared_null;
  }
  else {
    if (param_2 == 0) {
LAB_4150e1bc:
      puVar1 = (undefined1 *)FUN_415125b4(0);
      return puVar1;
    }
    if (*param_1 == '\0') {
      if (param_2 < 0) goto LAB_4150e1bc;
    }
    else if (param_2 < 0) {
      param_2 = strlen(param_1);
    }
    puVar1 = (undefined1 *)FUN_415125b4(param_2 + 1,0);
    if (puVar1 == (undefined1 *)0x0) {
      qBadAlloc();
    }
    iVar2 = *(int *)(puVar1 + 0xc);
    *(int *)(puVar1 + 4) = param_2;
    *(undefined2 *)(puVar1 + iVar2 + param_2 * 2) = 0;
    FUN_4150cf8a(puVar1 + iVar2,param_1,param_2);
  }
  return puVar1;
}
