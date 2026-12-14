// 功能：清理 CD 格式请求：过滤重复/无效的格式项并返回有效格式数量。
// 名称：sanitize_format
// 地址：0xc05b5918
// 组件：Linux
// 反编译器：Ghidra 12.2

void sanitize_format(byte *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  if (*param_2 == param_3) {
    return;
  }
  if (param_3 == 1) {
    *(uint *)param_1 =
         ((short)(ushort)*param_1 * 0x3c + (uint)param_1[1]) * 0x4b + (param_1[2] - 0x96);
    *param_2 = 1;
    return;
  }
  iVar2 = *(int *)param_1 / 0x4b;
  iVar3 = iVar2 + 2;
  param_1[2] = (char)*(int *)param_1 + (char)iVar2 * -0x4b;
  bVar1 = (byte)(iVar3 / 0x3c);
  *param_1 = bVar1;
  param_1[1] = (char)iVar3 + bVar1 * -0x3c;
  *param_2 = (byte)param_3;
  return;
}
