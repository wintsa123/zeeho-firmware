// 功能：功能未能确认；可见对 fgets、_gfortran_stop_string 的调用。
// 名称：FUN_000241b8
// 地址：0x241b8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000241b8(void)

{
  short local_c;
  char local_a;

  FUN_000237ac("To resume execution, type go.  Other input will terminate the job.\n");
  fgets((char *)&local_c,4,stdin);
  if (local_c == 0x6f67) goto LAB_000241ee;
  do {
    _gfortran_stop_string(0,0);
LAB_000241ee:
  } while (local_a != '\n');
  FUN_000237ac("RESUMED\n");
  return;
}
