// 功能：实现 xmlSchemaSAXPlug：处理相关业务逻辑；调用 memset、FUN_00088e6c，操作全局量 LAB_00077014_1、LAB_00075f50_1，根据条件分支处理，读写参数对象字段。
// 名称：xmlSchemaSAXPlug
// 地址：0x89204
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlSchemaSAXPlug(int param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int *piVar4;

  if (((((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_3 == (int *)0x0)) ||
      ((piVar4 = (int *)*param_2, piVar4 != (int *)0x0 &&
       ((piVar4[0x1b] != -0x21124151 ||
        (((piVar4[0x1d] == 0 && (piVar4[0x1e] == 0)) && ((piVar4[0xe] != 0 || (piVar4[0xf] != 0)))))
        ))))) || (puVar3 = (undefined4 *)(*xmlMalloc)(0x98), puVar3 == (undefined4 *)0x0)) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    memset(puVar3 + 3,0,0x8c);
    puVar3[0x25] = param_1;
    puVar3[1] = param_2;
    puVar3[2] = piVar4;
    *puVar3 = 0xdc43ba21;
    puVar3[0x20] = 0xdeedbeaf;
    if (piVar4 == (int *)0x0) {
      puVar3[4] = param_1;
      puVar3[0x22] = 0x88c75;
      puVar3[0x23] = 0x7dd51;
      puVar3[0x16] = 0x7df65;
      puVar3[0x17] = 0x7df65;
      puVar3[0x1e] = 0x7e019;
      puVar3[0x15] = &LAB_00077014_1;
      *param_3 = param_1;
    }
    else {
      if (*piVar4 != 0) {
        puVar3[5] = &LAB_00075f50_1;
      }
      if (piVar4[1] != 0) {
        puVar3[6] = &LAB_00075f6c_1;
      }
      if (piVar4[2] != 0) {
        puVar3[7] = &LAB_00075f7e_1;
      }
      if (piVar4[3] != 0) {
        puVar3[8] = &LAB_00075f90_1;
      }
      if (piVar4[4] != 0) {
        puVar3[9] = &LAB_00075fbe_1;
      }
      if (piVar4[5] != 0) {
        puVar3[10] = &LAB_00075fd0_1;
      }
      if (piVar4[6] != 0) {
        puVar3[0xb] = &LAB_00075ff4_1;
      }
      if (piVar4[7] != 0) {
        puVar3[0xc] = &LAB_0007602c_1;
      }
      if (piVar4[8] != 0) {
        puVar3[0xd] = &LAB_00076c7c_1;
      }
      if (piVar4[9] != 0) {
        puVar3[0xe] = &LAB_00076010_1;
      }
      if (piVar4[10] != 0) {
        puVar3[0xf] = &LAB_00076048_1;
      }
      if (piVar4[0xb] != 0) {
        puVar3[0x10] = &LAB_00076064_1;
      }
      if (piVar4[0xc] != 0) {
        puVar3[0x11] = &LAB_00076074_1;
      }
      if (piVar4[0xd] != 0) {
        puVar3[0x12] = &LAB_00076084_1;
      }
      if (piVar4[0x13] != 0) {
        puVar3[0x18] = &LAB_00076094_1;
      }
      if (piVar4[0x14] != 0) {
        puVar3[0x19] = &LAB_000760a4_1;
      }
      if (piVar4[0x15] != 0) {
        puVar3[0x1a] = &LAB_00076fdc_1;
      }
      if (piVar4[0x16] != 0) {
        puVar3[0x1b] = &LAB_00076fa4_1;
      }
      if (piVar4[0x17] != 0) {
        puVar3[0x1c] = &LAB_00076f6c_1;
      }
      if (piVar4[0x18] != 0) {
        puVar3[0x1d] = &LAB_00075fe2_1;
      }
      if (piVar4[0x1a] != 0) {
        puVar3[0x1f] = &LAB_00075fa2_1;
      }
      iVar1 = piVar4[0x12];
      pcVar2 = (code *)&DAT_0007dff1;
      puVar3[0x16] = &DAT_0007dff1;
      if ((iVar1 != 0) && (iVar1 != piVar4[0x11])) {
        pcVar2 = FUN_0007dfc8 + 1;
      }
      puVar3[0x17] = pcVar2;
      puVar3[3] = param_3;
      puVar3[0x1e] = 0x7e07d;
      puVar3[0x15] = &DAT_00077055;
      puVar3[0x22] = 0x88e11;
      puVar3[0x23] = 0x7ddd5;
      puVar3[4] = *param_3;
      *param_3 = (int)puVar3;
    }
    *param_2 = puVar3 + 5;
    *(undefined4 **)(param_1 + 0x24) = puVar3 + 5;
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 1;
    FUN_00088e6c(param_1);
  }
  return puVar3;
}
