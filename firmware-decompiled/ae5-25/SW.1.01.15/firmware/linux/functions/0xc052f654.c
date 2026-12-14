// 功能：简化的 IDA 分配接口，获取 [start, end) 内最小可用 ID，失败返回负值
// 名称：ida_simple_get
// 地址：0xc052f654
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ida_simple_get(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uStack_1c;

  if (((int)param_2 < 0) || ((int)param_3 < 0)) {
LAB_c052f6aa:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc052f6aa);
    (*pcVar1)();
  }
  if (param_3 == 0) {
    param_3 = 0x80000000;
  }
  else {
    if (param_3 < param_2) goto LAB_c052f6aa;
    param_3 = param_3 - 1;
  }
  while( true ) {
    iVar2 = ida_pre_get(param_1,param_4);
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    disableIRQinterrupts();
    uVar3 = ida_get_new_above(param_1,param_2,&uStack_1c);
    if ((uVar3 == 0) && (uVar3 = uStack_1c, param_3 < uStack_1c)) break;
    if (uVar3 != 0xfffffff5) {
      return uVar3;
    }
  }
  ida_remove(param_1,uStack_1c);
  return 0xffffffe4;
}
