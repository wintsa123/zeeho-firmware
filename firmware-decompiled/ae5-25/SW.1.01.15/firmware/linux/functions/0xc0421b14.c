// 功能：功能未能确认；可见对 __request_resource、warn_slowpath_null 的调用。
// 名称：__insert_resource
// 地址：0xc0421b14
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * __insert_resource(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;

  uVar4 = param_4;
  while( true ) {
    puVar1 = param_1;
    param_1 = (uint *)__request_resource(puVar1,param_2,param_3,param_4,uVar4);
    if ((param_1 == (uint *)0x0) || (puVar1 == param_1)) {
      return param_1;
    }
    if (param_2 == param_1) {
      warn_slowpath_null("kernel/resource.c",0x31e);
      return param_2;
    }
    param_4 = *param_1;
    param_3 = *param_2;
    if (param_3 < param_4) break;
    if ((param_1[1] < param_2[1]) || (param_4 == param_3 && param_1[1] == param_2[1])) break;
  }
  puVar3 = param_1;
  while( true ) {
    if (param_4 < param_3) {
      return puVar3;
    }
    if (param_2[1] < puVar3[1]) break;
    puVar2 = (uint *)puVar3[6];
    if ((puVar2 == (uint *)0x0) || (param_4 = *puVar2, param_2[1] < param_4)) {
      param_2[5] = (uint)puVar1;
      param_2[6] = puVar3[6];
      param_2[7] = (uint)param_1;
      puVar3[6] = 0;
      puVar3 = param_1;
      do {
        puVar3[5] = (uint)param_2;
        puVar3 = (uint *)puVar3[6];
      } while (puVar3 != (uint *)0x0);
      puVar3 = (uint *)puVar1[7];
      if ((uint *)puVar1[7] == param_1) {
        puVar1[7] = (uint)param_2;
      }
      else {
        do {
          puVar1 = puVar3;
          puVar3 = (uint *)puVar1[6];
        } while (puVar3 != param_1);
        puVar1[6] = (uint)param_2;
      }
      return (uint *)0x0;
    }
    puVar3 = puVar2;
  }
  return puVar3;
}
