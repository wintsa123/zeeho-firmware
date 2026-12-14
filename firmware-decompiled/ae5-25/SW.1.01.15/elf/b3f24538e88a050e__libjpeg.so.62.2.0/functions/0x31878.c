// 功能：实现 jpeg_read_coefficients：查询、读取或获取所需数据；调用 jinit_huff_decoder、jinit_phuff_decoder、jinit_arith_decoder、jinit_d_coef_controller，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：jpeg_read_coefficients
// 地址：0x31878
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 jpeg_read_coefficients(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = param_1[5];
  if (iVar4 == 0xca) {
    param_1[0x10] = 1;
    if (param_1[0x38] == 0) {
      if (param_1[0x37] == 0) {
        jinit_huff_decoder();
      }
      else {
        jinit_phuff_decoder();
      }
    }
    else {
      jinit_arith_decoder();
    }
    jinit_d_coef_controller(param_1,1);
    (**(code **)(param_1[1] + 0x18))(param_1);
    (**(code **)(param_1[0x6d] + 8))(param_1);
    puVar3 = (undefined4 *)param_1[2];
    if (puVar3 != (undefined4 *)0x0) {
      if (param_1[0x37] == 0) {
        if (*(int *)(param_1[0x6d] + 0x10) == 0) {
          iVar4 = 1;
        }
        else {
          iVar4 = param_1[9];
        }
      }
      else {
        iVar4 = param_1[9] * 3 + 2;
      }
      iVar2 = param_1[0x50];
      puVar3[1] = 0;
      puVar3[3] = 0;
      puVar3[4] = 1;
      puVar3[2] = iVar4 * iVar2;
    }
    param_1[5] = 0xd1;
  }
  else {
    if (iVar4 != 0xd1) {
      if (iVar4 == 0xcf || iVar4 == 0xd2) {
        iVar2 = param_1[0x10];
joined_r0x00031890:
        if (iVar2 != 0) {
          return *(undefined4 *)(param_1[0x6b] + 0x10);
        }
      }
      puVar3 = (undefined4 *)*param_1;
      puVar3[5] = 0x14;
      puVar3[6] = iVar4;
      (*(code *)*puVar3)(param_1);
      return 0;
    }
    puVar3 = (undefined4 *)param_1[2];
  }
  do {
    if (puVar3 != (undefined4 *)0x0) {
      (*(code *)*puVar3)(param_1);
    }
    do {
      uVar1 = (**(code **)param_1[0x6d])(param_1);
      if (uVar1 == 0) {
        return 0;
      }
      if (uVar1 == 2) {
        iVar2 = param_1[0x10];
        iVar4 = 0xd2;
        param_1[5] = 0xd2;
        goto joined_r0x00031890;
      }
      puVar3 = (undefined4 *)param_1[2];
    } while (puVar3 == (undefined4 *)0x0);
    if ((uVar1 & 0xfffffffd) == 1) {
      iVar4 = puVar3[1];
      puVar3[1] = iVar4 + 1;
      if ((int)puVar3[2] <= iVar4 + 1) {
        puVar3[2] = puVar3[2] + param_1[0x50];
      }
    }
  } while( true );
}
