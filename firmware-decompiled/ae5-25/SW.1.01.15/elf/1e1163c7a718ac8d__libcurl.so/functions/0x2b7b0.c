// 功能：实现 curl_easy_nextheader：处理相关业务逻辑；调用 curl_strequal，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：curl_easy_nextheader
// 地址：0x2b7b0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int curl_easy_nextheader(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int local_2c;

  if (param_3 <= *(int *)(param_1 + 0x84c)) {
    if (param_3 == -1) {
      param_3 = *(int *)(param_1 + 0x84c);
    }
    if (param_4 == 0) {
      piVar5 = *(int **)(param_1 + 0xb14);
    }
    else {
      if (*(int *)(param_4 + 0x14) == 0) {
        return 0;
      }
      piVar5 = *(int **)(*(int *)(param_4 + 0x14) + 8);
    }
    for (; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[2]) {
      iVar7 = *piVar5;
      uVar4 = (uint)*(byte *)(iVar7 + 0x18);
      if (((uVar4 & param_2) != 0) && (*(int *)(iVar7 + 0x14) == param_3)) {
        piVar6 = *(int **)(param_1 + 0xb14);
        if (piVar6 == (int *)0x0) {
          iVar8 = 0;
          local_2c = 0;
        }
        else {
          local_2c = 0;
          iVar8 = 0;
          do {
            iVar9 = *piVar6;
            iVar1 = curl_strequal(*(undefined4 *)(iVar7 + 0xc),*(undefined4 *)(iVar9 + 0xc));
            if (((iVar1 != 0) && (*(int *)(iVar9 + 0x14) == param_3)) &&
               ((*(byte *)(iVar9 + 0x18) & param_2) != 0)) {
              iVar8 = iVar8 + 1;
            }
            bVar10 = piVar5 == piVar6;
            piVar6 = (int *)piVar6[2];
            if (bVar10) {
              local_2c = iVar8 + -1;
            }
          } while (piVar6 != (int *)0x0);
          uVar4 = (uint)*(byte *)(iVar7 + 0x18);
        }
        uVar2 = *(undefined4 *)(iVar7 + 0xc);
        uVar3 = *(undefined4 *)(iVar7 + 0x10);
        *(uint *)(param_1 + 0xb4c) = uVar4 | 0x8000000;
        *(int **)(param_1 + 0xb50) = piVar5;
        *(undefined4 *)(param_1 + 0xb3c) = uVar2;
        *(undefined4 *)(param_1 + 0xb40) = uVar3;
        *(int *)(param_1 + 0xb44) = iVar8;
        *(int *)(param_1 + 0xb48) = local_2c;
        return param_1 + 0xb3c;
      }
    }
  }
  return 0;
}
