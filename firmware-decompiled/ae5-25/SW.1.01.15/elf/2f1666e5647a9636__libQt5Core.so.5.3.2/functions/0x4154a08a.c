// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41549306，操作全局量 LAB_4154a112、LAB_4154a11a，根据条件分支处理，包含循环遍历。
// 名称：FUN_4154a08a
// 地址：0x4154a08a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154a08a(int *param_1,uint param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  if ((char)param_1[2] == '\x01') {
    iVar5 = *param_1;
    if (param_4 != (undefined2 *)0x0) {
      *param_4 = 0;
    }
    uVar2 = (uint)*(ushort *)(param_1 + 1);
    if ((uVar2 <= param_2) && ((int)param_2 < (int)(*(ushort *)((int)param_1 + 6) + uVar2))) {
      *param_3 = *(undefined2 *)(iVar5 + (param_2 - uVar2) * 2);
      return 0;
    }
    *param_3 = 0;
  }
  else {
    if ((char)param_1[2] != '\x02') {
      uVar1 = FUN_41549306(0x157f);
      return uVar1;
    }
    if ((short)param_1[1] != 0) {
      uVar2 = (uint)(ushort)((short)param_1[1] - 1);
      uVar7 = 0;
      do {
        uVar3 = uVar2 - ((int)(uVar2 - uVar7) >> 1);
        uVar4 = uVar3 & 0xffff;
        iVar5 = *param_1 + uVar4 * 6;
        if (param_2 < *(ushort *)(*param_1 + uVar4 * 6)) {
          if (uVar7 == uVar4) {
LAB_4154a112:
            uVar1 = 0xffff;
            *param_3 = 0;
            goto LAB_4154a11a;
          }
          uVar6 = uVar4 - 1 & 0xffff;
          uVar4 = uVar7;
        }
        else {
          if (param_2 <= *(ushort *)(iVar5 + 2)) {
            *param_3 = *(undefined2 *)(iVar5 + 4);
LAB_4154a10a:
            uVar1 = 0;
LAB_4154a11a:
            if (param_4 == (undefined2 *)0x0) {
              return uVar1;
            }
            *param_4 = (short)uVar3;
            return uVar1;
          }
          if (uVar2 == uVar4) goto LAB_4154a112;
          uVar4 = uVar4 + 1 & 0xffff;
          uVar6 = uVar2;
        }
        if (uVar2 <= uVar7) goto LAB_4154a10a;
        uVar2 = uVar6;
        uVar7 = uVar4;
      } while( true );
    }
    *param_3 = 0;
    if (param_4 != (undefined2 *)0x0) {
      *param_4 = 0;
    }
  }
  return 0xffff;
}
