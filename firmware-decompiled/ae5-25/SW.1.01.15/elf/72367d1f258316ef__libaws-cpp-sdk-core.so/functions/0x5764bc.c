// 功能：创建 cJSON 字符串节点：分配节点并复制输入字符串到 value，复制失败删除节点
// 名称：cJSON_CreateString
// 地址：0x5764bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_CreateString(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00573a50(&DAT_006881e8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x10;
    uVar2 = FUN_00573914(param_1,&DAT_006881e8);
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    if (*(int *)(iVar1 + 0x10) == 0) {
      cJSON_Delete(iVar1);
      return 0;
    }
  }
  return iVar1;
}
