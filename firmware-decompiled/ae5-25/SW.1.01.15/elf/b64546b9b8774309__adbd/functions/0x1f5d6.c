// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0003cb42、FUN_00020326、FUN_0003cbf0、FUN_00029df8、memcmp，使用字符串 "rsa_sign.c"，并访问全局量 LAB_0001f87e，根据条件分支处理。
// 名称：FUN_0001f5d6
// 地址：0x1f5d6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0001f5d6(int param_1,void *param_2,size_t param_3,void *param_4,int *param_5,undefined4 param_6,
            int param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  void *local_24;
  int local_20;
  int local_1c;
  void *local_18;
  int local_14;
  int *local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = (int *)0x0;
  iVar1 = FUN_0003cb42(param_8);
  if (param_7 != iVar1) {
    FUN_00020326(4,0x91,0x77,"rsa_sign.c",0x9e);
    return 0;
  }
  if ((param_1 == 0x72) && (param_4 != (void *)0x0)) {
    iVar1 = FUN_0003cbf0(param_7,param_6,param_4,param_8,1);
    if (iVar1 < 1) {
      return 0;
    }
    *param_5 = iVar1;
    return 1;
  }
  local_18 = (void *)FUN_00029df8(param_7,"rsa_sign.c",0xac);
  if (local_18 == (void *)0x0) {
    FUN_00020326(4,0x91,0x41,"rsa_sign.c",0xaf);
  }
  else if ((param_1 == 0x72) && (param_3 != 0x24)) {
    FUN_00020326(4,0x91,0x83,"rsa_sign.c",0xb3);
  }
  else {
    local_14 = FUN_0003cbf0(param_7,param_6,local_18,param_8,1);
    if (0 < local_14) {
      if (param_1 == 0x72) {
        if ((local_14 == 0x24) && (iVar1 = memcmp(local_18,param_2,0x24), iVar1 == 0)) {
          local_c = 1;
        }
        else {
          FUN_00020326(4,0x91,0x68,"rsa_sign.c",0xbd);
        }
      }
      else {
        local_24 = local_18;
        local_10 = (int *)FUN_0002359a(0,&local_24,local_14);
        if (local_10 != (int *)0x0) {
          if ((void *)((int)local_18 + local_14) == local_24) {
            if ((*(int *)(*local_10 + 4) == 0) ||
               (iVar1 = FUN_0002343c(*(undefined4 *)(*local_10 + 4)), iVar1 == 5)) {
              local_1c = FUN_0002c2a0(*(undefined4 *)*local_10);
              if (local_1c != param_1) {
                if (((param_1 != 4) || (local_1c != 8)) && ((param_1 != 3 || (local_1c != 7)))) {
                  FUN_00020326(4,0x91,100,"rsa_sign.c",0xeb);
                  goto LAB_0001f87e;
                }
                fwrite("signature has problems, re-make with post SSLeay045\n",1,0x34,stderr);
              }
              if (param_4 == (void *)0x0) {
                if ((param_3 == *(size_t *)local_10[1]) &&
                   (iVar1 = memcmp(param_2,*(void **)(local_10[1] + 8),param_3), iVar1 == 0)) {
                  local_c = 1;
                }
                else {
                  FUN_00020326(4,0x91,0x68,"rsa_sign.c",0x102);
                }
              }
              else {
                uVar2 = FUN_0002c056(param_1);
                local_20 = FUN_000210f2(uVar2);
                if ((local_20 == 0) ||
                   (iVar1 = FUN_000216a8(local_20), iVar1 == *(int *)local_10[1])) {
                  memcpy(param_4,*(void **)(local_10[1] + 8),*(size_t *)local_10[1]);
                  *param_5 = *(int *)local_10[1];
                  local_c = 1;
                }
                else {
                  FUN_00020326(4,0x91,0x8f,"rsa_sign.c",0xf5);
                }
              }
            }
            else {
              FUN_00020326(4,0x91,0x68,"rsa_sign.c",0xd1);
            }
          }
          else {
            FUN_00020326(4,0x91,0x68,"rsa_sign.c",200);
          }
        }
      }
    }
  }
LAB_0001f87e:
  if (local_10 != (int *)0x0) {
    FUN_000235fc(local_10);
  }
  if (local_18 != (void *)0x0) {
    FUN_0002b000(local_18,param_7);
    FUN_0002a054(local_18);
  }
  return local_c;
}
