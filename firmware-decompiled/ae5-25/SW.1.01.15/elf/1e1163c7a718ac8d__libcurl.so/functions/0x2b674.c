// 功能：实现 curl_easy_header：处理相关业务逻辑；调用 FUN_000351b8、curl_strequal，操作全局量 LAB_0002b766，根据条件分支处理，包含循环遍历。
// 名称：curl_easy_header
// 地址：0x2b674
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
curl_easy_header(int param_1,int param_2,uint param_3,uint param_4,int param_5,int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  uint local_2c;

  if (((param_6 == (int *)0x0 || param_2 == 0) || (param_1 == 0)) ||
     (0x1e < param_4 - 1 || param_5 < -1)) {
    uVar2 = 6;
  }
  else {
    iVar1 = FUN_000351b8(param_1 + 0xb14);
    if (iVar1 == 0) {
      uVar2 = 3;
    }
    else {
      if (param_5 <= *(int *)(param_1 + 0x84c)) {
        piVar6 = *(int **)(param_1 + 0xb14);
        if (param_5 == -1) {
          param_5 = *(int *)(param_1 + 0x84c);
        }
        if (piVar6 != (int *)0x0) {
          piVar10 = (int *)0x0;
          iVar1 = 0;
          local_2c = 0;
          do {
            iVar9 = *piVar6;
            iVar3 = curl_strequal(*(undefined4 *)(iVar9 + 0xc),param_2);
            if (((iVar3 != 0) && ((*(byte *)(iVar9 + 0x18) & param_4) != 0)) &&
               (*(int *)(iVar9 + 0x14) == param_5)) {
              local_2c = local_2c + 1;
              piVar10 = piVar6;
              iVar1 = iVar9;
            }
            piVar6 = (int *)piVar6[2];
          } while (piVar6 != (int *)0x0);
          if (local_2c != 0) {
            if (local_2c <= param_3) {
              return 1;
            }
            if (local_2c - 1 == param_3) {
              uVar5 = (uint)*(byte *)(iVar1 + 0x18);
LAB_0002b766:
              uVar8 = *(undefined4 *)(iVar1 + 0xc);
              uVar2 = *(undefined4 *)(iVar1 + 0x10);
              *(uint *)(param_1 + 0xb34) = uVar5 | 0x8000000;
              *(undefined4 *)(param_1 + 0xb24) = uVar8;
              *(undefined4 *)(param_1 + 0xb28) = uVar2;
              *(uint *)(param_1 + 0xb2c) = local_2c;
              *(uint *)(param_1 + 0xb30) = param_3;
              *(int **)(param_1 + 0xb38) = piVar10;
              *param_6 = param_1 + 0xb24;
              return 0;
            }
            piVar10 = *(int **)(param_1 + 0xb14);
            if (piVar10 != (int *)0x0) {
              uVar7 = 0;
              do {
                iVar1 = *piVar10;
                iVar3 = curl_strequal(*(undefined4 *)(iVar1 + 0xc),param_2);
                uVar4 = uVar7;
                if (((iVar3 != 0) && (uVar5 = (uint)*(byte *)(iVar1 + 0x18), (uVar5 & param_4) != 0)
                    ) && ((*(int *)(iVar1 + 0x14) == param_5 &&
                          (uVar4 = uVar7 + 1, param_3 == uVar7)))) goto LAB_0002b766;
                piVar10 = (int *)piVar10[2];
                uVar7 = uVar4;
              } while (piVar10 != (int *)0x0);
            }
          }
        }
        return 2;
      }
      uVar2 = 4;
    }
  }
  return uVar2;
}
