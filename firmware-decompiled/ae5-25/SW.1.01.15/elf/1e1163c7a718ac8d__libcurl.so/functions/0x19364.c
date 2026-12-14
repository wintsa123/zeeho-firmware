// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，操作全局量 DAT_00075870，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019364
// 地址：0x19364
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019364(int param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  *param_4 = 0;
  *param_5 = 0;
  if (param_3 == 0) {
    param_3 = strlen((char *)param_2);
  }
  if ((0x3fffffff < param_3) ||
     (puVar3 = (undefined1 *)(*DAT_00075870)(((param_3 + 2) / 3) * 4 + 1), puVar2 = puVar3,
     puVar3 == (undefined1 *)0x0)) {
    return 0x1b;
  }
  for (; 2 < param_3; param_3 = param_3 - 3) {
    *puVar2 = *(undefined1 *)(param_1 + (uint)(*param_2 >> 2));
    puVar2[1] = *(undefined1 *)(param_1 + ((*param_2 & 3) << 4 | (uint)(param_2[1] >> 4)));
    puVar2[2] = *(undefined1 *)(param_1 + ((param_2[1] & 0xf) << 2 | (uint)(param_2[2] >> 6)));
    puVar2[3] = *(undefined1 *)(param_1 + (param_2[2] & 0x3f));
    puVar2 = puVar2 + 4;
    param_2 = param_2 + 3;
  }
  puVar4 = puVar2;
  if (param_3 != 0) {
    *puVar2 = *(undefined1 *)(param_1 + (uint)(*param_2 >> 2));
    if (param_3 == 1) {
      puVar2[1] = *(undefined1 *)(param_1 + (*param_2 & 3) * 0x10);
      cVar1 = *(char *)(param_1 + 0x40);
      if (cVar1 == '\0') {
        puVar4 = puVar2 + 2;
      }
      else {
        puVar2[2] = cVar1;
        puVar4 = puVar2 + 4;
        puVar2[3] = cVar1;
      }
    }
    else {
      puVar2[1] = *(undefined1 *)(param_1 + ((*param_2 & 3) << 4 | (uint)(param_2[1] >> 4)));
      puVar2[2] = *(undefined1 *)(param_1 + (param_2[1] & 0xf) * 4);
      if (*(char *)(param_1 + 0x40) == '\0') {
        puVar4 = puVar2 + 3;
      }
      else {
        puVar2[3] = *(char *)(param_1 + 0x40);
        puVar4 = puVar2 + 4;
      }
    }
  }
  *puVar4 = 0;
  *param_4 = puVar3;
  *param_5 = (int)puVar4 - (int)puVar3;
  return 0;
}
