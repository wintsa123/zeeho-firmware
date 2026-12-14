// 功能：实现 FT_Get_FSType_Flags：查询、读取或获取所需数据；调用 FT_Get_Sfnt_Table，使用字符串 "postscript-info"，根据条件分支处理，读写参数对象字段。
// 名称：FT_Get_FSType_Flags
// 地址：0x1e440
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

short FT_Get_FSType_Flags(int param_1)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  code *pcVar4;
  ushort local_c [2];

  if (param_1 != 0) {
    pcVar4 = *(code **)(**(int **)(param_1 + 0x60) + 0x20);
    if ((((pcVar4 != (code *)0x0) &&
         (iVar2 = (*pcVar4)(*(int **)(param_1 + 0x60),"postscript-info"), iVar2 != 0)) &&
        (*(code **)(iVar2 + 4) != (code *)0x0)) &&
       ((iVar2 = (**(code **)(iVar2 + 4))(param_1,local_c), iVar2 == 0 && (local_c[0] != 0)))) {
      return local_c[0];
    }
  }
  psVar3 = (short *)FT_Get_Sfnt_Table(param_1,2);
  sVar1 = 0;
  if (psVar3 != (short *)0x0) {
    if (*psVar3 == -1) {
      sVar1 = 0;
    }
    else {
      sVar1 = psVar3[4];
    }
  }
  return sVar1;
}
