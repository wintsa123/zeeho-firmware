// 功能：实现 avcodec_default_execute：解析输入并执行相应处理流程；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avcodec_default_execute
// 地址：0x340b08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
avcodec_default_execute
          (undefined4 param_1,code *param_2,int param_3,undefined4 *param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  if (0 < param_5) {
    iVar4 = 0;
    if (param_4 == (undefined4 *)0x0) {
      do {
        iVar4 = iVar4 + 1;
        (*param_2)(param_1,param_3);
        param_3 = param_3 + param_6;
      } while (param_5 != iVar4);
    }
    else {
      puVar2 = param_4;
      do {
        uVar1 = (*param_2)(param_1,param_3);
        param_3 = param_3 + param_6;
        puVar3 = puVar2 + 1;
        *puVar2 = uVar1;
        puVar2 = puVar3;
      } while (puVar3 != param_4 + param_5);
    }
  }
  return 0;
}
