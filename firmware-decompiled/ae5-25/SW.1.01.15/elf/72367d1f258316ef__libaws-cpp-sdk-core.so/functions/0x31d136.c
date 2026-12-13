// 功能：功能未能确认；可见对 cJSON_AS4CPP_CreateArray、cJSON_AS4CPP_CreateNumber 的调用。
// 名称：cJSON_AS4CPP_CreateFloatArray
// 地址：0x31d136
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_AS4CPP_CreateFloatArray(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int local_10;
  uint local_c;

  local_10 = 0;
  if (((int)param_2 < 0) || (param_1 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = cJSON_AS4CPP_CreateArray();
    for (local_c = 0; (iVar2 != 0 && (local_c < param_2)); local_c = local_c + 1) {
      iVar1 = cJSON_AS4CPP_CreateNumber(SUB84((double)*(float *)(local_c * 4 + param_1),0));
      if (iVar1 == 0) {
        cJSON_AS4CPP_Delete(iVar2);
        return 0;
      }
      if (local_c == 0) {
        *(int *)(iVar2 + 8) = iVar1;
      }
      else {
        FUN_0031c3b8(local_10,iVar1);
      }
      local_10 = iVar1;
    }
    *(int *)(*(int *)(iVar2 + 8) + 4) = local_10;
  }
  return iVar2;
}
