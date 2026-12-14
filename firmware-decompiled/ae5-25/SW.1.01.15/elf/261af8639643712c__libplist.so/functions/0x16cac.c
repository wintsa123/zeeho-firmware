// 功能：实现 node_create：初始化、分配或创建对象并建立所需关联；调用 malloc、node_list_create、node_attach、printf、node_destroy，使用字符串 "ERROR: %d "Unable to attach nodes" "，根据条件分支处理，读写参数对象字段。
// 名称：node_create
// 地址：0x16cac
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 * node_create(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int param1;

  puVar1 = malloc(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[5] = param_2;
    puVar1[3] = 1;
    puVar1[4] = 1;
    *(undefined8 *)(puVar1 + 8) = 0;
    puVar1[6] = 0;
    *(undefined8 *)(puVar1 + 9) = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[7] = 0;
    uVar2 = node_list_create();
    puVar1[8] = uVar2;
    if ((param_1 != 0) && (param1 = node_attach(param_1,puVar1), param1 < 0)) {
      printf("ERROR: %d \"Unable to attach nodes\"\n",param1);
      node_destroy(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}
