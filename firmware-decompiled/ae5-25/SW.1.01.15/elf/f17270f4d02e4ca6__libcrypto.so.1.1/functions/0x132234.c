// 功能：实现 RAND_DRBG_instantiate：处理相关业务逻辑；调用 ERR_put_error、time、FUN_00133240，使用字符串 "crypto/rand/drbg_lib.c"，并访问全局量 LAB_00132344，根据条件分支处理。
// 名称：RAND_DRBG_instantiate
// 地址：0x132234
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool RAND_DRBG_instantiate(int param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  time_t tVar3;
  int iVar4;
  int reason;
  uint uVar5;
  uint uVar6;
  int local_28;
  int local_24 [2];

  local_28 = 0;
  local_24[0] = 0;
  if (*(uint *)(param_1 + 0x34) < param_3) {
    iVar4 = 0x11b;
    reason = 0x74;
  }
  else {
    if (*(int *)(param_1 + 0xe0) != 0) {
      if (*(int *)(param_1 + 0x54) == 0) {
        iVar4 = *(int *)(param_1 + 0x1c);
        uVar6 = *(uint *)(param_1 + 0x24);
        uVar5 = *(uint *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 0x54) = 2;
        if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(param_1 + 0xec) == 0)) {
          uVar6 = uVar6 + *(int *)(param_1 + 0x2c);
          iVar4 = iVar4 + iVar4 / 2;
          uVar5 = uVar5 + *(int *)(param_1 + 0x30);
        }
        if (*(code **)(param_1 + 0xe4) == (code *)0x0) {
          uVar2 = 0;
          bVar1 = false;
        }
        else {
          uVar2 = (**(code **)(param_1 + 0xe4))(param_1,local_24,iVar4,uVar6,uVar5,0);
          if (uVar5 < uVar2) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
        }
        if (uVar2 < uVar6) {
          bVar1 = true;
        }
        if (bVar1) {
          ERR_put_error(0x24,0x6c,0x6e,"crypto/rand/drbg_lib.c",0x140);
          uVar5 = 0;
        }
        else {
          uVar5 = 0;
          if (*(int *)(param_1 + 0x2c) != 0) {
            if (*(code **)(param_1 + 0xec) == (code *)0x0) {
              uVar5 = 0;
            }
            else {
              uVar5 = (**(code **)(param_1 + 0xec))
                                (param_1,&local_28,*(int *)(param_1 + 0x1c) / 2,
                                 *(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
              if ((uVar5 < *(uint *)(param_1 + 0x2c)) || (*(uint *)(param_1 + 0x30) < uVar5)) {
                ERR_put_error(0x24,0x6c,0x6f,"crypto/rand/drbg_lib.c",0x148);
                goto LAB_00132344;
              }
            }
          }
          iVar4 = (*(code *)**(undefined4 **)(param_1 + 0xe0))
                            (param_1,local_24[0],uVar2,local_28,uVar5,param_2,param_3);
          if (iVar4 == 0) {
            ERR_put_error(0x24,0x6c,0x6c,"crypto/rand/drbg_lib.c",0x14f);
          }
          else {
            *(undefined4 *)(param_1 + 0x54) = 1;
            *(undefined4 *)(param_1 + 0x3c) = 0;
            tVar3 = time((time_t *)0x0);
            *(time_t *)(param_1 + 0x44) = tVar3;
            if (*(int *)(param_1 + 0x4c) != 0) {
              if (*(int *)(param_1 + 4) == 0) {
                *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
              }
              else {
                *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x4c);
              }
            }
          }
        }
      }
      else {
        uVar2 = 0;
        if (*(int *)(param_1 + 0x54) == 2) {
          iVar4 = 0x72;
        }
        else {
          iVar4 = 0x67;
        }
        ERR_put_error(0x24,0x6c,iVar4,"crypto/rand/drbg_lib.c",0x127);
        uVar5 = 0;
      }
      goto LAB_00132344;
    }
    iVar4 = 0x121;
    reason = 0x80;
  }
  uVar2 = 0;
  ERR_put_error(0x24,0x6c,reason,"crypto/rand/drbg_lib.c",iVar4);
  uVar5 = uVar2;
LAB_00132344:
  if ((local_24[0] != 0) && (*(code **)(param_1 + 0xe8) != (code *)0x0)) {
    (**(code **)(param_1 + 0xe8))(param_1,local_24[0],uVar2);
  }
  if ((local_28 != 0) && (*(code **)(param_1 + 0xf0) != (code *)0x0)) {
    (**(code **)(param_1 + 0xf0))(param_1,local_28,uVar5);
  }
  iVar4 = *(int *)(param_1 + 0x18);
  if (iVar4 != 0) {
    if (*(int *)(param_1 + 0x54) == 1) {
      ERR_put_error(0x24,0x6c,0x7f,"crypto/rand/drbg_lib.c",0x164);
      iVar4 = *(int *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x54) = 2;
    }
    FUN_00133240(iVar4);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return *(int *)(param_1 + 0x54) == 1;
}
