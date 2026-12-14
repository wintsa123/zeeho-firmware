// 功能：在对象中复制字符串创建字符串节点并以给定名称插入
// 名称：cJSON_AS4CPP_AddStringToObject
// 地址：0x31c7f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AS4CPP_AddStringToObject(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = cJSON_AS4CPP_CreateString(param_3);
  iVar2 = FUN_0031c4d6(param_1,param_2,uVar1,&DAT_00671560,0);
  if (iVar2 == 0) {
    cJSON_AS4CPP_Delete(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}
