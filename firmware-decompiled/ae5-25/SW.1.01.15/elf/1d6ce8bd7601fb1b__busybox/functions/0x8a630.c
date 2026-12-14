// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_000986b4、FUN_000859b8、FUN_0008b6e8、FUN_0008ba80，操作全局量 DAT_000c6b17、LAB_0008a654，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008a630
// 地址：0x8a630
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a630(undefined4 *param_1,int param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  iVar1 = FUN_0008b864(param_3,0x2b);
  iVar2 = FUN_0008b864(&DAT_000c6b17,*param_3);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_000986b4();
    uVar4 = 0x16;
LAB_0008a654:
    *puVar3 = uVar4;
  }
  else {
    if (param_1 == (undefined4 *)0x0) {
      if (param_2 < 0) {
        puVar3 = (undefined4 *)FUN_000986b4();
        uVar4 = 0xc;
        goto LAB_0008a654;
      }
      iVar2 = param_2 + 0x4b0;
    }
    else {
      iVar2 = 0x4b0;
    }
    puVar3 = (undefined4 *)FUN_000859b8(iVar2);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0008b6e8(puVar3,0,0x90);
      puVar3[0x15] = puVar3 + 0x24;
      puVar3[0xf] = 0xffffffff;
      puVar3[0x14] = 0xffffffff;
      puVar3[0xb] = puVar3 + 0x2b;
      puVar3[0xc] = 0x400;
      if (param_1 == (undefined4 *)0x0) {
        param_1 = puVar3 + 299;
        FUN_0008b6e8(param_1,0,param_2);
      }
      FUN_0008b6e8(puVar3 + 0x24,0,0x14);
      puVar3[0x26] = param_2;
      puVar3[0x27] = param_1;
      puVar3[0x28] = (uint)*param_3;
      if (iVar1 == 0) {
        if (*param_3 == 0x72) {
          uVar4 = 8;
        }
        else {
          uVar4 = 4;
        }
        *puVar3 = uVar4;
      }
      if (*param_3 == 0x72) {
        puVar3[0x25] = param_2;
      }
      else if (*param_3 == 0x61) {
        uVar4 = FUN_0008ba80(param_1,param_2);
        puVar3[0x24] = uVar4;
        puVar3[0x25] = uVar4;
      }
      else if (iVar1 != 0) {
        *(undefined1 *)param_1 = 0;
      }
      puVar3[8] = 0x9c869;
      puVar3[9] = 0x9c7ed;
      puVar3[10] = 0x9c8c7;
      puVar3[3] = &LAB_0009c7e8_1;
      if (DAT_000daf9c == 0) {
        puVar3[0x13] = 0xffffffff;
      }
      uVar4 = FUN_0009ce78(puVar3);
      return uVar4;
    }
  }
  return 0;
}
