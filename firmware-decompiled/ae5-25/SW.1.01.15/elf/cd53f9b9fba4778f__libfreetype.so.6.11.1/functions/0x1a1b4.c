// 功能：实现 FT_Stream_ReadChar：查询、读取或获取所需数据；操作全局量 LAB_0001a1e6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_ReadChar
// 地址：0x1a1b4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Stream_ReadChar(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  char local_11;

  pcVar3 = (code *)param_1[5];
  *param_2 = 0;
  local_11 = '\0';
  if (pcVar3 == (code *)0x0) {
    uVar2 = param_1[2];
    if (uVar2 < (uint)param_1[1]) {
      local_11 = *(char *)(*param_1 + uVar2);
      goto LAB_0001a1e6;
    }
  }
  else {
    iVar1 = (*pcVar3)(param_1,param_1[2],&local_11,1);
    if (iVar1 == 1) {
      uVar2 = param_1[2];
LAB_0001a1e6:
      param_1[2] = uVar2 + 1;
      return (int)local_11;
    }
  }
  *param_2 = 0x55;
  return 0;
}
