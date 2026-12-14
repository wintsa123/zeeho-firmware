// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strequal、FUN_00056238，操作全局量 DAT_00076d40、LAB_0005668c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000565f0
// 地址：0x565f0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000565f0(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *local_2c;

  iVar7 = param_1[2];
  if ((undefined *)*param_1 == &DAT_00076d40) {
    iVar3 = param_2 + 0x3f4;
    iVar2 = param_1[3] + 0x16c;
  }
  else {
    iVar3 = param_2 + 0x38c;
    iVar2 = param_1[3] + 0x128;
  }
  *param_3 = 0;
  if (((int)((uint)*(byte *)(iVar3 + 0x41) << 0x1c) < 0) &&
     (iVar3 = *(int *)(param_2 + 0x7f8), iVar3 != 0)) {
    iVar4 = *(int *)(param_2 + 0x78);
    if ((iVar4 == 0) || (-1 < *(int *)(iVar4 + 4) << 0x1b)) {
      local_2c = (int *)(param_2 + 0x7fc);
    }
    else {
      local_2c = (int *)(iVar4 + 0x6c);
    }
    uVar5 = *(uint *)(param_2 + 0x464);
    if (uVar5 != 0) {
      uVar6 = 0;
      do {
        iVar4 = iVar3 + uVar6 * 100;
        if (*(int *)(iVar4 + 0xc) != 0) {
          iVar3 = curl_strequal(*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar3 + uVar6 * 100));
          if (iVar3 != 0) {
            iVar3 = param_1[3];
            uVar5 = (uint)*(byte *)(iVar3 + 0x1b1);
            if ((int)(uVar5 << 0x1e) < 0) {
              if ((*(int *)(iVar4 + 4) != 0) &&
                 (iVar3 = curl_strequal(*(undefined4 *)(iVar3 + 100)), iVar3 != 0)) {
                iVar3 = param_1[3];
                uVar5 = (uint)*(byte *)(iVar3 + 0x1b1);
LAB_0005668c:
                if ((int)(uVar5 << 0x1d) < 0) {
                  if ((*(int *)(iVar4 + 0x1c) != -1) &&
                     (*(int *)(iVar4 + 0x1c) == *(int *)(iVar3 + 0x304))) {
LAB_000566c8:
                    if ((*(int *)(iVar7 + 0x24) == *(int *)(iVar4 + 0x18)) &&
                       ((iVar3 = curl_strequal(**(undefined4 **)(iVar3 + 0x1b4),
                                               *(undefined4 *)(iVar4 + 8)), iVar3 != 0 &&
                        (iVar3 = FUN_00056238(iVar2,iVar4 + 0x20), iVar3 != 0)))) {
                      uVar1 = *(undefined4 *)(iVar4 + 0xc);
                      iVar7 = *local_2c;
                      *local_2c = iVar7 + 1;
                      *(int *)(iVar4 + 0x14) = iVar7 + 1;
                      *param_3 = uVar1;
                      if (param_4 == (undefined4 *)0x0) {
                        return 0;
                      }
                      *param_4 = *(undefined4 *)(iVar4 + 0x10);
                      return 0;
                    }
                  }
                }
                else if (*(int *)(iVar4 + 0x1c) == -1) goto LAB_000566c8;
              }
            }
            else if (*(int *)(iVar4 + 4) == 0) goto LAB_0005668c;
          }
          uVar5 = *(uint *)(param_2 + 0x464);
        }
        uVar6 = uVar6 + 1;
        if (uVar5 <= uVar6) {
          return 1;
        }
        iVar3 = *(int *)(param_2 + 0x7f8);
      } while( true );
    }
  }
  return 1;
}
