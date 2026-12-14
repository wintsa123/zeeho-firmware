// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ffurl_seek、lseek64、SBORROW4、av_log，使用字符串 "Failure to seek in cache "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000320dc
// 地址：0x320dc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

__off64_t FUN_000320dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  __off64_t _Var5;

  piVar3 = *(int **)(param_1 + 8);
  if (param_5 == 0x10000) {
    _Var5 = ffurl_seek(piVar3[6]);
    if ((int)((ulonglong)_Var5 >> 0x20) < (int)(uint)((int)_Var5 == 0)) {
      _Var5 = ffurl_seek(piVar3[6],2,0xffffffff,0xffffffff,2);
      iVar1 = (int)((ulonglong)_Var5 >> 0x20);
      ffurl_seek(piVar3[6],iVar1,piVar3[2],piVar3[3],0);
      if (iVar1 < (int)(uint)((int)_Var5 == 0)) {
        _Var5 = *(__off64_t *)(piVar3 + 2);
      }
      return _Var5;
    }
  }
  else {
    _Var5 = lseek64(*piVar3,CONCAT44(param_4,param_3),param_5);
    iVar1 = (int)((ulonglong)_Var5 >> 0x20);
    if (-1 < _Var5) {
      iVar2 = piVar3[3];
      bVar4 = (uint)piVar3[2] < (uint)_Var5;
      if ((int)((iVar2 - iVar1) - (uint)bVar4) < 0 ==
          (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)bVar4))) {
        *(__off64_t *)(piVar3 + 4) = _Var5;
      }
      else {
        _Var5 = lseek64(*piVar3,*(__off64_t *)(piVar3 + 4),0);
        if (_Var5 < 0) {
          _Var5 = -0x20;
          av_log(param_1,0x10,"Failure to seek in cache\n");
        }
        else {
          _Var5 = -0x20;
        }
      }
    }
  }
  return _Var5;
}
