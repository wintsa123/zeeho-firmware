// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306、FUN_415492c2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4153f926
// 地址：0x4153f926
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4153f926(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int local_c;

  local_c = param_2;
  if (param_1 == (undefined4 *)0x0) {
    FUN_41549306(0x1a66);
  }
  else {
    puVar1 = (undefined4 *)FUN_415492c2(0x54,&local_c,param_3,param_4,param_1);
    if (local_c == 0) {
      *(undefined1 *)((int)puVar1 + 0x19) = 0;
      *(undefined1 *)((int)puVar1 + 0x2e) = 0;
      *(undefined1 *)((int)puVar1 + 0x42) = 0;
      puVar1[2] = 0;
      *(undefined1 *)((int)puVar1 + 0x4d) = 0;
      *(undefined2 *)(puVar1 + 0x14) = 0;
      *puVar1 = 0;
      *param_1 = puVar1;
    }
  }
  return;
}
