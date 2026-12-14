// 功能：实现 seekoff：处理相关业务逻辑；调用 std::filebuf::seekoff、is_open、_M_get_ext_pos、VectorShiftRight、VectorAdd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：seekoff
// 地址：0x41ce5344
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::seekoff(long long, std::_Ios_Seekdir, std::_Ios_Openmode) */

undefined8 *
std::filebuf::seekoff(undefined8 *param_1,filebuf *param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  _union_54 _Var3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  longlong lVar9;
  __mbstate_t local_40 [2];

  piVar5 = *(int **)(param_2 + 0x74);
  if (piVar5 == (int *)0x0) {
    bVar7 = true;
    uVar6 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar5 + 0x14))(piVar5);
    uVar6 = uVar2 & ~((int)uVar2 >> 0x1f);
    if ((int)uVar2 < 1) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0xff;
  if (param_3 == 0 && param_4 == 0) {
    bVar7 = false;
  }
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  cVar1 = __basic_file<char>::is_open((__basic_file<char> *)(param_2 + 0x38));
  if (!bVar7 && cVar1 == '\x01') {
    if ((param_5 == 1 && (param_3 == 0 && param_4 == 0)) &&
       ((param_2[0x66] == (filebuf)0x0 ||
        (iVar4 = (**(code **)(**(int **)(param_2 + 0x74) + 0x18))(), iVar4 != 0)))) {
      _Var3.__wch = *(uint *)(param_2 + 0x48);
      local_40[0].__count = *(int *)(param_2 + 0x44);
      uVar8 = 0;
      local_40[0].__value.__wch = _Var3.__wch;
      if (param_2[0x65] != (filebuf)0x0) {
        local_40[0].__count = *(int *)(param_2 + 0x54);
        local_40[0].__value.__wch = *(uint *)(param_2 + 0x58);
        uVar8 = _M_get_ext_pos(param_2,local_40);
        _Var3.__wch = (uint)((ulonglong)uVar8 >> 0x20);
        uVar8 = VectorShiftRight(CONCAT44((int)uVar8,(int)uVar8),0x20);
      }
      if (param_2[0x66] != (filebuf)0x0) {
        uVar8 = VectorShiftRight(CONCAT44(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10),
                                          *(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)),0x20)
        ;
      }
      lVar9 = __basic_file<char>::seekoff((__basic_file<char> *)(param_2 + 0x38),_Var3.__wch,0,0,1);
      if (lVar9 != -1) {
        uVar8 = VectorAdd(uVar8,lVar9,8);
        *param_1 = uVar8;
        *(int *)(param_1 + 1) = local_40[0].__count;
        *(uint *)((int)param_1 + 0xc) = local_40[0].__value.__wch;
        return param_1;
      }
    }
    else {
      if (param_2[0x70] != (filebuf)0x0) {
        iVar4 = *(int *)(param_2 + 0x68);
        if (*(int *)(param_2 + 8) != *(int *)(param_2 + 4)) {
          iVar4 = iVar4 + 1;
        }
        *(int *)(param_2 + 0x68) = iVar4;
        *(int *)(param_2 + 8) = iVar4;
        *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0x6c);
        param_2[0x70] = (filebuf)0x0;
        *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 0x5c);
      }
      local_40[0].__value.__wch = *(uint *)(param_2 + 0x48);
      local_40[0].__count = *(int *)(param_2 + 0x44);
      uVar2 = (uint)((ulonglong)uVar6 * (ulonglong)param_3);
      iVar4 = (int)((ulonglong)uVar6 * (ulonglong)param_3 >> 0x20) +
              param_3 * ((int)uVar6 >> 0x1f) + uVar6 * param_4;
      if ((param_2[0x65] != (filebuf)0x0) && (param_5 == 1)) {
        local_40[0].__count = *(int *)(param_2 + 0x54);
        local_40[0].__value.__wch = *(uint *)(param_2 + 0x58);
        uVar6 = _M_get_ext_pos(param_2,local_40);
        bVar7 = CARRY4(uVar2,uVar6);
        uVar2 = uVar2 + uVar6;
        iVar4 = iVar4 + ((int)uVar6 >> 0x1f) + (uint)bVar7;
      }
      _M_seek(param_1,param_2,uVar2,iVar4,param_5,local_40[0].__count,local_40[0].__value.__wch);
    }
  }
  return param_1;
}
