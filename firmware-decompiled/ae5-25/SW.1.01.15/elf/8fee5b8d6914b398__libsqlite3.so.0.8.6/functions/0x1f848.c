// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f48c、FUN_0001f6d0，操作全局量 LAB_0001f876，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f848
// 地址：0x1f848
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f848(int param_1,char param_2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  cVar2 = '\0';
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_0001f48c();
    cVar2 = *(char *)(param_1 + 9);
  }
  cVar1 = param_2;
  if ((int)((uint)*(ushort *)(iVar4 + 0x16) << 0x1e) < 0) {
    if (param_2 != '\0') {
      cVar1 = '\x01';
    }
    if (cVar1 != *(char *)(iVar4 + 0x11)) {
      uVar3 = 8;
      goto LAB_0001f876;
    }
  }
  else if (param_2 != '\0') {
    cVar1 = '\x01';
  }
  *(char *)(iVar4 + 0x11) = cVar1;
  *(bool *)(iVar4 + 0x12) = param_2 == '\x02';
  uVar3 = 0;
LAB_0001f876:
  if (cVar2 != '\0') {
    FUN_0001f6d0(param_1);
  }
  return uVar3;
}
