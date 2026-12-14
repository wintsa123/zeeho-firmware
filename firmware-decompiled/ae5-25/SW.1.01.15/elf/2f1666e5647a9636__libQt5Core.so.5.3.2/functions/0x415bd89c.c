// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x800、0xd800、0xfffffffe，返回处理结果。
// 名称：FUN_415bd89c
// 地址：0x415bd89c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415bd89c(uint param_1,int *param_2,undefined4 *param_3,ushort *param_4)

{
  ushort uVar1;
  uint uVar2;
  byte *pbVar3;
  byte bVar4;
  undefined1 *puVar5;
  ushort *puVar6;

  if (param_1 < 0x80) {
    puVar5 = (undefined1 *)*param_2;
    *param_2 = (int)(puVar5 + 1);
  }
  else {
    if (param_1 < 0x800) {
      pbVar3 = (byte *)*param_2;
      *param_2 = (int)(pbVar3 + 1);
      bVar4 = (byte)((int)param_1 >> 6) | 0xc0;
    }
    else {
      if (param_1 - 0xd800 < 0x800) {
        puVar6 = (ushort *)*param_3;
        if (puVar6 == param_4) {
          return 0xfffffffe;
        }
        uVar1 = *puVar6;
        if (((param_1 & 0xfffffc00) != 0xd800) || ((uVar1 & 0xfffffc00) != 0xdc00)) {
          return 0xffffffff;
        }
        *param_3 = puVar6 + 1;
        uVar2 = uVar1 + 0xfca02400 + param_1 * 0x400;
        pbVar3 = (byte *)*param_2;
        *param_2 = (int)(pbVar3 + 1);
        *pbVar3 = (byte)(uVar2 >> 0x12) | 0xf0;
        pbVar3 = (byte *)*param_2;
        *param_2 = (int)(pbVar3 + 1);
        param_1 = uVar2 & 0xffff;
        *pbVar3 = (byte)((uVar2 & 0x3ffff) >> 0xc) | 0x80;
      }
      else {
        pbVar3 = (byte *)*param_2;
        *param_2 = (int)(pbVar3 + 1);
        *pbVar3 = (byte)((int)param_1 >> 0xc) | 0xe0;
      }
      pbVar3 = (byte *)*param_2;
      *param_2 = (int)(pbVar3 + 1);
      bVar4 = (byte)((param_1 & 0xfff) >> 6) | 0x80;
    }
    *pbVar3 = bVar4;
    puVar5 = (undefined1 *)*param_2;
    param_1 = param_1 & 0x3f | 0xffffff80;
    *param_2 = (int)(puVar5 + 1);
  }
  *puVar5 = (char)param_1;
  return 0;
}
