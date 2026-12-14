// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ENGINE_by_id、FUN_00020dc4、ENGINE_finish、ENGINE_free、ENGINE_init，使用字符串 "SSL Engine \'%s\' not found"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00053290
// 地址：0x53290
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00053290(int param_1,char *param_2)

{
  ENGINE *e;
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined1 auStack_110 [256];

  e = ENGINE_by_id(param_2);
  if (e == (ENGINE *)0x0) {
    FUN_00020dc4(param_1,"SSL Engine \'%s\' not found",param_2);
    uVar2 = 0x35;
  }
  else {
    if (*(ENGINE **)(param_1 + 0x8d0) != (ENGINE *)0x0) {
      ENGINE_finish(*(ENGINE **)(param_1 + 0x8d0));
      ENGINE_free(*(ENGINE **)(param_1 + 0x8d0));
      *(undefined4 *)(param_1 + 0x8d0) = 0;
    }
    iVar1 = ENGINE_init(e);
    if (iVar1 == 0) {
      ENGINE_free(e);
      uVar3 = ERR_get_error();
      uVar2 = FUN_00052e44(uVar3,auStack_110);
      FUN_00020dc4(param_1,"Failed to initialise SSL Engine \'%s\': %s",param_2,uVar2);
      return 0x42;
    }
    uVar2 = 0;
    *(ENGINE **)(param_1 + 0x8d0) = e;
  }
  return uVar2;
}
