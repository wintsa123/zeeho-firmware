// 功能：实现 jpeg_finish_compress：转换、编码或序列化数据；调用 jpeg_abort，操作全局量 LAB_00012ce4，根据条件分支处理，包含循环遍历。
// 名称：jpeg_finish_compress
// 地址：0x12c7c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_finish_compress(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = param_1[5];
  if (iVar3 - 0x65U < 2) {
    if ((uint)param_1[0x38] < (uint)param_1[8]) {
      puVar1 = (undefined4 *)*param_1;
      puVar1[5] = 0x43;
      (*(code *)*puVar1)();
    }
    (**(code **)(param_1[0x53] + 8))(param_1);
  }
  else if (iVar3 != 0x67) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar3;
    (*(code *)*puVar1)();
  }
  puVar1 = (undefined4 *)param_1[0x53];
  iVar3 = puVar1[4];
  do {
    if (iVar3 != 0) {
      (**(code **)(param_1[0x57] + 0xc))(param_1);
      (**(code **)(param_1[6] + 0x10))(param_1);
      jpeg_abort(param_1);
      return;
    }
    (*(code *)*puVar1)(param_1);
    uVar2 = param_1[0x3c];
    if (uVar2 != 0) {
      uVar4 = 0;
      do {
        while( true ) {
          puVar1 = (undefined4 *)param_1[2];
          if (puVar1 != (undefined4 *)0x0) {
            puVar1[1] = uVar4;
            puVar1[2] = uVar2;
            (*(code *)*puVar1)(param_1);
          }
          iVar3 = (**(code **)(param_1[0x56] + 4))(param_1,0);
          if (iVar3 != 0) break;
          puVar1 = (undefined4 *)*param_1;
          uVar4 = uVar4 + 1;
          puVar1[5] = 0x18;
          (*(code *)*puVar1)(param_1);
          uVar2 = param_1[0x3c];
          if (uVar2 <= uVar4) goto LAB_00012ce4;
        }
        uVar2 = param_1[0x3c];
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar2);
    }
LAB_00012ce4:
    (**(code **)(param_1[0x53] + 8))(param_1);
    puVar1 = (undefined4 *)param_1[0x53];
    iVar3 = puVar1[4];
  } while( true );
}
