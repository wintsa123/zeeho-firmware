// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018f04c，读写参数对象字段。
// 名称：FUN_0018f744
// 地址：0x18f744
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018f744(undefined4 param_1,int param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;

  puVar1 = (undefined2 *)(param_2 + param_3 * -2);
  local_24 = CONCAT11(*(undefined1 *)((int)puVar1 + param_3 * 6 + 1),
                      *(undefined1 *)(puVar1 + param_3 * 3));
  local_26 = CONCAT11(*(undefined1 *)((int)puVar1 + param_3 * 5 + 1),
                      *(undefined1 *)((int)puVar1 + param_3 * 5));
  local_28 = CONCAT11(*(undefined1 *)((int)puVar1 + param_3 * 4 + 1),
                      *(undefined1 *)(puVar1 + param_3 * 2));
  local_2a = CONCAT11(*(undefined1 *)((int)puVar1 + param_3 * 3 + 1),
                      *(undefined1 *)((int)puVar1 + param_3 * 3));
  local_2c = CONCAT11(*(undefined1 *)((int)puVar1 + param_3 * 2 + 1),
                      *(undefined1 *)(puVar1 + param_3));
  FUN_0018f04c(param_1,&local_2c,param_3,*puVar1,*puVar1);
  return;
}
