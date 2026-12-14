// 功能：向 cJSON 对象添加引用项：创建浅引用副本，再以指定键名加入对象
// 名称：cJSON_AddItemReferenceToObject
// 地址：0x575d20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AddItemReferenceToObject(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00575aea(param_3,&DAT_006881e8);
    uVar1 = FUN_00575be6(param_1,param_2,uVar1,&DAT_006881e8,0);
  }
  return uVar1;
}
