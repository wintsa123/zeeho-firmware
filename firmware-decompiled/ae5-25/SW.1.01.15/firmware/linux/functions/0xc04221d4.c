// 功能：功能未能确认；可见对 arch_remove_reservations、CARRY4 的调用。
// 名称：__find_resource
// 地址：0xc04221d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __find_resource(uint *param_1,uint *param_2,uint *param_3,int param_4,uint *param_5)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  bool bVar5;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_3c;

  uStack_60 = param_3[2];
  uStack_5c = param_3[3];
  uStack_68 = *param_1;
  uStack_58 = param_3[4];
  uStack_54 = param_3[5];
  uStack_50 = param_3[6];
  uStack_4c = param_3[7];
  puVar3 = (uint *)param_1[7];
  if ((puVar3 != (uint *)0x0) && (uStack_68 == *puVar3)) {
    bVar5 = puVar3 != param_2;
    if (bVar5) {
      uStack_68 = puVar3[1];
    }
    puVar3 = (uint *)puVar3[6];
    if (bVar5) {
      uStack_68 = uStack_68 + 1;
    }
  }
  uStack_6c = param_4 - 1;
  do {
    if (puVar3 == (uint *)0x0) {
      uStack_64 = param_1[1];
      if (uStack_64 < uStack_68) {
        return 0xfffffff0;
      }
LAB_c0422222:
      if (uStack_68 < *param_5) {
        uStack_68 = *param_5;
      }
      if (param_5[1] < uStack_64) {
        uStack_64 = param_5[1];
      }
      arch_remove_reservations(&uStack_68);
      uVar4 = param_3[3];
      uStack_48 = (uStack_68 - 1) + param_5[2] & -param_5[2];
      uStack_44 = uStack_64;
      uStack_3c = uVar4 & 0xdfffffff;
      if (uStack_68 <= uStack_48) {
        uVar2 = (*(code *)param_5[3])(param_5[4],&uStack_48,param_4);
        if ((((!CARRY4(uVar2,uStack_6c)) && ((uStack_3c & 0x1f00) == (uVar4 & 0x1f00))) &&
            ((uStack_3c & 0x20000000) == 0)) &&
           ((uStack_48 <= uVar2 && (uVar2 + uStack_6c <= uStack_44)))) {
          *param_3 = uVar2;
          param_3[1] = uVar2 + uStack_6c;
          return 0;
        }
      }
      if (puVar3 == (uint *)0x0) {
        return 0xfffffff0;
      }
    }
    else {
      if (puVar3 == param_2) {
        uStack_64 = puVar3[1];
      }
      else {
        uStack_64 = *puVar3 - 1;
      }
      if (uStack_68 <= uStack_64) goto LAB_c0422222;
    }
    puVar1 = puVar3 + 1;
    if (*puVar1 == param_1[1]) {
      return 0xfffffff0;
    }
    bVar5 = puVar3 != param_2;
    puVar3 = (uint *)puVar3[6];
    if (bVar5) {
      uStack_68 = *puVar1 + 1;
    }
  } while( true );
}
