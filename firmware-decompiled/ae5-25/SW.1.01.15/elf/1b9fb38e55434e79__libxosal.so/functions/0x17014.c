// 功能：实现 get：查询、读取或获取所需数据；调用 SystemTime::get、gettimeofday、LogPrint、exit，使用字符串 "<4>[ xosal ][%s %s %s %d] BUG:"，根据条件分支处理，读写参数对象字段。
// 名称：get
// 地址：0x17014
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* SystemTime::get(SystemTime::timespec_s*) */

void SystemTime::get(timespec_s *param_1)

{
  int iVar1;
  timeval local_10;

  local_10.tv_sec = 0;
  local_10.tv_usec = 0;
  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 != 0) {
    LogPrint("<4>[   xosal  ][%s %s %s %d] BUG: ","","src/SystemTime.cpp","get",0x33,"false\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(__time_t *)param_1 = local_10.tv_sec;
  *(__time_t *)(param_1 + 4) = local_10.tv_sec >> 0x1f;
  *(__suseconds_t *)(param_1 + 8) = local_10.tv_usec;
  *(__suseconds_t *)(param_1 + 0xc) = local_10.tv_usec >> 0x1f;
  return;
}
