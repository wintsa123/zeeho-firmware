// 功能：实现 avfilter_get_by_name：查询、读取或获取所需数据；调用 avfilter_next、strcmp，操作全局量 LAB_000393a8，根据条件分支处理，包含循环遍历。
// 名称：avfilter_get_by_name
// 地址：0x39388
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 * avfilter_get_by_name(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)0x0;
  if (param_1 == (char *)0x0) {
LAB_000393a8:
    puVar2 = (undefined4 *)0x0;
  }
  else {
    do {
      puVar2 = (undefined4 *)avfilter_next(puVar2);
      if (puVar2 == (undefined4 *)0x0) goto LAB_000393a8;
      iVar1 = strcmp((char *)*puVar2,param_1);
    } while (iVar1 != 0);
  }
  return puVar2;
}
