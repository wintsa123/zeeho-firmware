// 功能：创建 64 位整数节点：格式化或设置数值，保留大整数精度并在适当时存入 valueint
// 名称：cJSON_AS4CPP_CreateInt64
// 地址：0x31cdfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_AS4CPP_CreateInt64(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  char acStack_24 [24];
  int local_c;

  local_c = FUN_0031a250(&DAT_00671560);
  if (local_c != 0) {
    *(undefined4 *)(local_c + 0xc) = 8;
    uVar2 = __aeabi_l2d(param_1,param_2);
    *(undefined8 *)(local_c + 0x18) = uVar2;
    if (((int)(-(uint)(0x7fffffff < param_1) - param_2) < 0 !=
         (SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(0x7fffffff < param_1)))) ||
       ((int)((param_2 + 1) - (uint)(param_1 < 0x80000000)) < 0 !=
        (SBORROW4(param_2,-1) != SBORROW4(param_2 + 1,(uint)(param_1 < 0x80000000))))) {
      snprintf(acStack_24,0x15,"%lld",&DAT_0057b9a4,param_1,param_2);
      uVar1 = FUN_0031a112(acStack_24,&DAT_00671560);
      *(undefined4 *)(local_c + 0x10) = uVar1;
    }
    if (param_2 < (int)(uint)(param_1 < 0x7fffffff)) {
      if ((int)((-1 - param_2) - (uint)(0x80000000 < param_1)) < 0 ==
          (SBORROW4(-1,param_2) != SBORROW4(-1 - param_2,(uint)(0x80000000 < param_1)))) {
        *(undefined4 *)(local_c + 0x14) = 0x80000000;
      }
      else {
        *(uint *)(local_c + 0x14) = param_1;
      }
    }
    else {
      *(undefined4 *)(local_c + 0x14) = 0x7fffffff;
    }
  }
  return local_c;
}
